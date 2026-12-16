#include "paintsplash.h"

static void func_0247C198()
{
    PAINTSPLASH_FUNC(0x0247C198, void);
    gabi::call<s32>(0x025C7A80, gabi::load<s32>(0x100B5F2Cu));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0247C198, func_0247C198);
