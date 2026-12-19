#include "paintsplash.h"
#include "g_globals.h"

struct GlobalHolder02485F08 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder02485F08, mField0x14, 0x14);

static u32 countLeadingZerosXor4_02485F08()
{
    PAINTSPLASH_FUNC(0x02485F08, u32);
    u32 flags = gabi::call<u32>(0x025E1B88);
    u32 mixed = flags ^ 0x4u;
    u32 leadingZeros = mixed != 0u ? static_cast<u32>(__builtin_clz(mixed)) : 32u;
    u32 rotated = (leadingZeros << 27) | (leadingZeros >> 5);
    {
        u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
        gabi::at<GlobalHolder02485F08>(holder)->mField0x14 = 1u;
    }
    return rotated & 0x07FFFFFFu;
}

VERIFY(0x02485F08, countLeadingZerosXor4_02485F08);
