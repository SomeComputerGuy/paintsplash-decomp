#include "paintsplash.h"

struct BytePair022877C8 {
    be<u8> mField0x0;
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(BytePair022877C8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(BytePair022877C8, mField0x1, 0x1);

static u32 initBytePair_022877C8(u32 unused3, u32 unused4, u32 unused5, BytePair022877C8* out)
{
    PAINTSPLASH_FUNC(0x022877C8, u32, unused3, unused4, unused5, out);
    (out->mField0x0 = 1, out->mField0x1 = 0);
    return 0;
}

VERIFY(0x022877C8, initBytePair_022877C8);
