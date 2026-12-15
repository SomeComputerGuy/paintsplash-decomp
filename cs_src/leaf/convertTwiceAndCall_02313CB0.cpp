#include "paintsplash.h"

static void convertTwiceAndCall_02313CB0(u8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02313CB0, void, self, arg);
    gabi::call<void>(0x02260964, arg); u32 converted = gabi::call<u32>(0x02260964, arg);
    u32 transformed = gabi::call<u32>(0x022613F0, arg); u32 field = gabi::load<u32>(converted + 0x20u);
    gabi::call<void>(0x02313B04, self, transformed, field);
}

VERIFY(0x02313CB0, convertTwiceAndCall_02313CB0);
