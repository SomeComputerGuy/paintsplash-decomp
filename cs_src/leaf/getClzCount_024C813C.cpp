#include "paintsplash.h"

struct CountedObject024C813C {
    u8 _pad0x3408[0x3408];
    be<u32> mField0x3408;
};

PAINTSPLASH_OFFSET(CountedObject024C813C, mField0x3408, 0x3408);

struct SingletonTarget024C813C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void markSingleton024C813C()
{
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonTarget024C813C>(singleton)->mField0x14 = 1u;
}

static u32 getClzCount_024C813C(u32 argument)
{
    PAINTSPLASH_FUNC(0x024C813C, u32, argument);
    u32 linked = gabi::call<u32>(0x02414A40, argument);
    u32 result = gabi::call<u32>(0x021348B0, linked);
    markSingleton024C813C();
    u32 value = gabi::at<CountedObject024C813C>(result)->mField0x3408 ^ 0x1u;
    u32 count = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x024C813C, getClzCount_024C813C);
