#include "paintsplash.h"

static void func_02185FD4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02185FD4, void, arg0);
    gabi::store<s32>(arg0 + 0x1C, gabi::call<s32>(0x0219E85C, 0, gabi::load<s32>(arg0 + 0x14)));
    gabi::store<s32>(arg0 + 0x20, gabi::call<s32>(0x021AB590, 0, gabi::load<s32>(arg0 + 0x14)));
    gabi::store<s32>(arg0 + 0x24, gabi::call<s32>(0x0217FC00, 0, gabi::load<s32>(arg0 + 0x14), 0));
    gabi::store<s32>(arg0 + 0x28, gabi::call<s32>(0x0217FC00, 0, gabi::load<s32>(arg0 + 0x14), 1));
    gabi::store<s32>(arg0 + 0x2C, gabi::call<s32>(0x0217CA9C, 0, gabi::load<s32>(arg0 + 0x14)));
    gabi::store<s32>(arg0 + 0x30, gabi::call<s32>(0x021A5B58, 0, gabi::load<s32>(arg0 + 0x14)));
    gabi::store<s32>(arg0 + 0x34, gabi::call<s32>(0x0217C010, 0, gabi::load<s32>(arg0 + 0x14)));
    gabi::call<s32>(0x02185DB8, arg0);
}

VERIFY(0x02185FD4, func_02185FD4);
