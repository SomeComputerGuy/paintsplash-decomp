#include "paintsplash.h"

struct BitFieldObject024CA080 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(BitFieldObject024CA080, mField0x120, 0x120);

struct SingletonTarget024CA080 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void markSingleton024CA080()
{
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonTarget024CA080>(singleton)->mField0x14 = 1u;
}

static u32 getInvertedBit_024CA080(u32 argument)
{
    PAINTSPLASH_FUNC(0x024CA080, u32, argument);
    u32 linked = gabi::call<u32>(0x02414A40, argument);
    u32 result = gabi::call<u32>(0x021348B0, linked);
    markSingleton024CA080();
    u32 value = gabi::at<BitFieldObject024CA080>(result)->mField0x120;
    u32 bit = ((value << 29) | (value >> 3)) & 1u;
    return (bit ^ 1u) & 0xFFu;
}

VERIFY(0x024CA080, getInvertedBit_024CA080);
