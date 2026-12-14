#include "paintsplash.h"

struct Stride4S16_02210C80 {
    be<s16> mField0x0;
    u8 _pad0x2[2];
};

PAINTSPLASH_OFFSET(Stride4S16_02210C80, mField0x0, 0);
PAINTSPLASH_SIZE(Stride4S16_02210C80, 4);

static s32 getField0x0_02210C80(Stride4S16_02210C80* base, u32 index)
{
    PAINTSPLASH_FUNC(0x02210C80, s32, base, index);
    return base[index].mField0x0;
}

VERIFY(0x02210C80, getField0x0_02210C80);
