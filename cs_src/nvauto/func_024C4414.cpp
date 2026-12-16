#include "paintsplash.h"

static void func_024C4414()
{
    PAINTSPLASH_FUNC(0x024C4414, void);
    gabi::call<s32>(0x02186740, gabi::load<s32>(0x100B5F44u), 1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024C4414, func_024C4414);
