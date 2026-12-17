#include "paintsplash.h"

static void func_02675B44(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02675B44, void, arg0);
    gabi::call<s32>(0x02230228, gabi::load<s32>(0x100B5F28u), 1);
    gabi::call<s32>(0x0237A8FC, gabi::load<s32>(arg0 + 4));
    gabi::call<s32>(0x02379830, gabi::load<s32>(arg0 + 4));
    gabi::store<s32>(arg0 + 4, 0);
    gabi::call<s32>(0x02374F8C, gabi::load<s32>(arg0));
    gabi::store<s32>(arg0, 0);
    gabi::call<s32>(0x02379830, gabi::load<s32>(arg0 + 0xC));
    gabi::store<s32>(arg0 + 0xC, 0);
    gabi::call<s32>(0x02374F8C, gabi::load<s32>(arg0 + 8));
    gabi::store<s32>(arg0 + 8, 0);
}

VERIFY(0x02675B44, func_02675B44);
