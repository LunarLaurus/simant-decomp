// 0x00405274 MATCH flags=/O1 /G6 size=89
struct Stream;

/* GUESS: a function table; the entry at +0x14 reads size bytes (the other entries are not used here). */
struct StreamTable {
    void* f00;
    void* f04;
    void* f08;
    void* f0c;
    void* f10;
    int(__stdcall* fRead)(Stream* stream, void* buffer, unsigned size, unsigned* done);
};

struct Stream {
    StreamTable* table;
};

/* GUESS: the names; reads count big-endian dwords from a stream into dest. It reads each dword into the storage of
   its own argument count and reports the number of bytes read into the storage of stream. */
extern "C" int __stdcall fn_00405274(Stream* stream, unsigned* dest, unsigned count)
{
    int error = 0;
    unsigned remaining = count;
    if (remaining > 0) {
        Stream* source = stream;
        do {
            if (error == 0) {
                error = source->table->fRead(source, &count, 4, (unsigned*)&stream);
                if (error == 0) {
                    unsigned char* b = (unsigned char*)&count;
                    *dest = (((b[0] << 8 | b[1]) << 8) | b[2]) << 8 | b[3];
                    dest++;
                }
            }
        } while (--remaining != 0);
    }
    return error;
}
