#include "paintsplash.h"

static void func_022BFA98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BFA98, void, arg0);
    gabi::call<s32>(0x02230228, gabi::load<s32>(0x100B5F28u), 1);
    gabi::call<s32>(0x02379830, gabi::load<s32>(arg0 + 8));
    gabi::store<s32>(arg0 + 8, 0);
    gabi::call<s32>(0x02374F8C, gabi::load<s32>(arg0 + 4));
    gabi::store<s32>(arg0 + 4, 0);
    gabi::call<s32>(0x02379830, gabi::load<s32>(arg0 + 0x10));
    gabi::store<s32>(arg0 + 0x10, 0);
    gabi::call<s32>(0x02374F8C, gabi::load<s32>(arg0 + 0xC));
    gabi::store<s32>(arg0 + 0xC, 0);
    gabi::call<s32>(0x02379830, gabi::load<s32>(arg0 + 0x18));
    gabi::store<s32>(arg0 + 0x18, 0);
    gabi::call<s32>(0x02374F8C, gabi::load<s32>(arg0 + 0x14));
    gabi::store<s32>(arg0 + 0x14, 0);
    gabi::call<s32>(0x02379830, gabi::load<s32>(arg0 + 0x20));
    gabi::store<s32>(arg0 + 0x20, 0);
    gabi::call<s32>(0x02374F8C, gabi::load<s32>(arg0 + 0x1C));
    gabi::store<s32>(arg0 + 0x1C, 0);
}

VERIFY(0x022BFA98, func_022BFA98);
