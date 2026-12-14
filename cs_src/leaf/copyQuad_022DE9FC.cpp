#include "paintsplash.h"

struct CopyQuadDst022DE9FC {
    be<u32> mValues[4];
};

struct CopyQuadSrc022DE9FC {
    u8 _pad0xC80[0xC80];
    be<u32> mValues[4];
};

PAINTSPLASH_OFFSET(CopyQuadSrc022DE9FC, mValues, 0xC80);

static void copyQuad_022DE9FC(CopyQuadDst022DE9FC* dst, CopyQuadSrc022DE9FC* src)
{
    PAINTSPLASH_FUNC(0x022DE9FC, void, dst, src);
    for (u32 i = 0; i < 4; i++)
        dst->mValues[i] = src->mValues[i];
}

VERIFY(0x022DE9FC, copyQuad_022DE9FC);
