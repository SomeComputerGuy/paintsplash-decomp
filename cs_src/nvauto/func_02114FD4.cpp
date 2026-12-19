#include "paintsplash.h"
#include "Class_02115650.h"
#include "g_globals.h"

static void func_02114FD4(Class_02115650* arg0)
{
    PAINTSPLASH_FUNC(0x02114FD4, void, arg0);
    s32 var_r3;

    if ((s32)arg0->field_0x8.get() != 8) {
        gabi::call<void>(0x02114EB8, gabi::ea(arg0));
        var_r3 = gabi::call_ptr<s32>(g_100B3334.get(), 0x28);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x02004124, var_r3, gabi::load<s32>(g_100B5F3C.get()));
        }
        arg0->field_0x0 = (s32)(var_r3);
    }
}

VERIFY(0x02114FD4, func_02114FD4);
