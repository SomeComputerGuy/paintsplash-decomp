#include "paintsplash.h"

struct BitHolder024C9278 {
    u8 _pad0x204[0x204];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(BitHolder024C9278, mField0x204, 0x204);

struct SingletonTarget024C9278 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void markSingleton024C9278()
{
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonTarget024C9278>(singleton)->mField0x14 = 1u;
}

static u32 getBitIndex_024C9278(u32 argument)
{
    PAINTSPLASH_FUNC(0x024C9278, u32, argument);
    u32 linked = gabi::call<u32>(0x02414A40, argument);
    u32 result = gabi::call<u32>(0x021348B0, linked);
    u32 value = gabi::at<BitHolder024C9278>(result)->mField0x204 & 0x80u;
    u32 count = value != 0u ? (u32)__builtin_clz(value) : 32u;
    u32 index = ((count << 27) | (count >> 5)) & 0xFFu;
    markSingleton024C9278();
    return index;
}

VERIFY(0x024C9278, getBitIndex_024C9278);
