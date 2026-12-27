// 2:1e72 MATCH flags=/AM /G2 /Ox /Gs size=146
// The parameter names are guesses.

void __far CalcBitmapStuff(int maxHeight, int maxWidth, int height, int width, int x, int y,
                           int __far *srcX, int __far *outWidth, int __far *srcY, int __far *outHeight)
{
    if (x < 0) {
        *srcX = -x;
        *outWidth = width;
    } else {
        *srcX = 0;
        if (x + width > maxWidth)
            *outWidth = maxWidth - x;
        else
            *outWidth = width;
    }
    if (y < 0) {
        *srcY = -y;
        *outHeight = height;
    } else {
        *srcY = 0;
        if (y + height > maxHeight)
            *outHeight = maxHeight - y;
        else
            *outHeight = height;
    }
}
