#include "paintsplash.h"
#include "Class_020C18AC.h"

static s32 func_020C18AC(Class_020C18AC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020C18AC, s32, arg0, arg1);
    s32 var_r3;

    gabi::call<s32>(0x020B7760, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0xC, arg1);
    gabi::store<s8>(gabi::ea(arg0) + 2, (s8)1);
    gabi::store<s32>(gabi::ea(arg0) + 0x10, gabi::call<s32>(0x020BDA28, gabi::ea(arg0)));
    var_r3 = 0;
    if ((s32)arg0->field_0x0.get() != 0) {
        var_r3 = -1;
    }
    return var_r3;
}

VERIFY(0x020C18AC, func_020C18AC);
