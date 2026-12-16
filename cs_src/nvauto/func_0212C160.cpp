#include "paintsplash.h"

static void func_0212C160(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212C160, void, arg0);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call<s32>(0x02130070, gabi::load<s32>(0x100B5F40u)) == 0) {
        var_r31 = gabi::load<s32>(arg0);
    }
    gabi::store<s32>(arg0 + 4, var_r31);
}

VERIFY(0x0212C160, func_0212C160);
