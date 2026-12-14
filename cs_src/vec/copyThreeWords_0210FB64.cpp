#include "paintsplash.h"

struct ThreeWords_0210FB64 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(ThreeWords_0210FB64, mField0x8, 0x8);

static void copyThreeWords_0210FB64(ThreeWords_0210FB64* out, ThreeWords_0210FB64* src)
{
    PAINTSPLASH_FUNC(0x0210FB64, void, out, src);
    out->mField0x0 = src->mField0x0; out->mField0x4 = src->mField0x4; out->mField0x8 = src->mField0x8;
}

VERIFY(0x0210FB64, copyThreeWords_0210FB64);
