#include "paintsplash.h"

struct BytePair022875B4 {
    be<u8> mField0x0;
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(BytePair022875B4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(BytePair022875B4, mField0x1, 0x1);

static u32 initBytePair_022875B4(u32 unused3, u32 unused4, u32 unused5, BytePair022875B4* out)
{
    PAINTSPLASH_FUNC(0x022875B4, u32, unused3, unused4, unused5, out);
    (out->mField0x0 = 1, out->mField0x1 = 0);
    return 0;
}

VERIFY(0x022875B4, initBytePair_022875B4);
