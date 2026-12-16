#include "paintsplash.h"

static void func_0231F690(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231F690, void, arg0);
    gabi::store<s32>(arg0 + 0x4E8, 0xFA);
    gabi::call<s32>(0x022688A0, arg0);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x10C), arg0, 0x10037884, 0, 0);
}

VERIFY(0x0231F690, func_0231F690);
