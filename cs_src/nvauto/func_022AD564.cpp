#include "paintsplash.h"

static void func_022AD564(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AD564, void, arg0, arg1);
    gabi::call<void>(0x022AAB30, gabi::load<s32>(arg0 + 0x40), arg1);
}

VERIFY(0x022AD564, func_022AD564);
