#include "paintsplash.h"

struct CountedObject024C8094 {
    u8 _pad0x3408[0x3408];
    be<u32> mField0x3408;
};

PAINTSPLASH_OFFSET(CountedObject024C8094, mField0x3408, 0x3408);

struct SingletonTarget024C8094 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void markSingleton024C8094()
{
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonTarget024C8094>(singleton)->mField0x14 = 1u;
}

static u32 getClzCount_024C8094(u32 argument)
{
    PAINTSPLASH_FUNC(0x024C8094, u32, argument);
    u32 linked = gabi::call<u32>(0x02414A40, argument);
    u32 result = gabi::call<u32>(0x021348B0, linked);
    markSingleton024C8094();
    u32 value = gabi::at<CountedObject024C8094>(result)->mField0x3408 ^ 0x2u;
    u32 count = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x024C8094, getClzCount_024C8094);
