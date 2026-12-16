#include "paintsplash.h"

struct BitFieldObject024C9FA4 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(BitFieldObject024C9FA4, mField0x120, 0x120);

struct SingletonTarget024C9FA4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void markSingleton024C9FA4()
{
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonTarget024C9FA4>(singleton)->mField0x14 = 1u;
}

static u32 getInvertedBit_024C9FA4(u32 argument)
{
    PAINTSPLASH_FUNC(0x024C9FA4, u32, argument);
    u32 linked = gabi::call<u32>(0x02414A40, argument);
    u32 result = gabi::call<u32>(0x021348B0, linked);
    markSingleton024C9FA4();
    u32 value = gabi::at<BitFieldObject024C9FA4>(result)->mField0x120;
    u32 bit = ((value << 31) | (value >> 1)) & 1u;
    return (bit ^ 1u) & 0xFFu;
}

VERIFY(0x024C9FA4, getInvertedBit_024C9FA4);
