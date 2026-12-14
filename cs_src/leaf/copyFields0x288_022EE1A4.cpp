#include "paintsplash.h"

struct Dest022EE1A4 {
    be<u32> mValues[3];
};

struct Source022EE1A4 {
    u8 _pad0x288[0x288];
    be<u32> mValues[3];
};

PAINTSPLASH_OFFSET(Source022EE1A4, mValues, 0x288);

static void copyFields0x288_022EE1A4(Dest022EE1A4* out, Source022EE1A4* src)
{
    PAINTSPLASH_FUNC(0x022EE1A4, void, out, src);
    for (u32 i = 0; i < 3u; ++i) out->mValues[i] = src->mValues[i];
}

VERIFY(0x022EE1A4, copyFields0x288_022EE1A4);
