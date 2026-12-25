// 0x004037d3 OPEN flags=/O1 /G6 size=177
// OPEN: first difference at byte 9 (size 164 against 177): the exe keeps the loop index (10) in ebx, loads each of the
// five words from a byte pointer that it moves with inc ecx between the loads (data+2, then +1 and +1 again for each
// word), and the area in edi and esi; the compiler indexes the words directly and combines them with lea. Tried the
// words as a short array only.
/* GUESS: a description of an image; only the width, the height and the pointer to the bytes are read here, the other
   members are not named. */
struct Image {
    int width;
    int f04;
    int height;
    int f0c;
    unsigned char* bits;
    int f14, f18, f1c, f20;
};

extern "C" int __stdcall fn_00405d1a(int handle, Image* image);  // GUESS: describes the image of a handle
extern "C" void __stdcall fn_00405d30(int handle);  // GUESS: gives the image back

/* GUESS: the names; a checksum over the bytes of the image of a handle: the first five words weighted, then every
   77th byte from the 10th shifted by a count that goes round from 1 to 31. */
extern "C" unsigned __stdcall fn_004037d3(int handle)
{
    Image image;
    unsigned hash = 0;
    int shift = 1;
    int ok = fn_00405d1a(handle, &image);
    if (ok) {
        int count = image.height * image.width;
        if (count > 12) {
            unsigned char* data = image.bits;
            if (data) {
                short* words = (short*)data;
                int last = count - 1;
                hash = (words[0] + 1) * count + (words[1] << 2) + (words[2] << 3) + (words[3] << 4) +
                       (words[4] << 5);
                hash ^= 0xc56de3a7;
                for (int i = 10; i < last; i += 77) {
                    hash += data[i] << shift;
                    shift++;
                    if (shift > 31)
                        shift = 1;
                }
            }
        }
    }
    if (ok)
        fn_00405d30(handle);
    return hash;
}
