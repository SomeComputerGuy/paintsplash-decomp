#include "paintsplash.h"

struct Owner02115DF0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Owner02115DF0, mField0x10, 0x10);

static u32 maskFromClzOfField0x10Xor1_02115DF0(u32 unusedArgR3, Owner02115DF0* arg)
{
    PAINTSPLASH_FUNC(0x02115DF0, u32, unusedArgR3, arg);
    u32 value = arg->mField0x10;
    u32 xored = value ^ 1u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02115DF0, maskFromClzOfField0x10Xor1_02115DF0);
