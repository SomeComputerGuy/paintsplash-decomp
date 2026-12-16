#include "paintsplash.h"

static void func_022B7098(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B7098, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x30, 3);
    gabi::store<s32>(arg0 + 0x10, gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), arg1, 0));
    gabi::call<s32>(0x02746684, arg0 + 0x38, arg1);
}

VERIFY(0x022B7098, func_022B7098);
