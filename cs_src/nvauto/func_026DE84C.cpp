#include "paintsplash.h"
#include "Class_026DE84C.h"
#include "g_globals.h"

static s32 func_026DE84C(Class_026DE84C* arg0)
{
    PAINTSPLASH_FUNC(0x026DE84C, s32, arg0);
    s32 temp_r29;
    s32 temp_r29_2;
    s32 var_r12;

    temp_r29 = gabi::call<s32>(0x026DA888, gabi::ea(arg0)) + (s32)arg0->field_0x14.get();
    temp_r29_2 = temp_r29 + gabi::call<s32>(0x026DE014, gabi::call<s32>(0x026DBD48), (s32)g_100CE568.get());
    var_r12 = temp_r29_2 + gabi::call<s32>(0x02701274, gabi::call<s32>(0x026F4314), (s32)g_100CE568.get()) + (s32)arg0->field_0x4.get();
    if ((s32)arg0->field_0x1D.get() != 0) {
        var_r12 = var_r12 + (s32)arg0->field_0x20.get() * 0x1F80 + 0xD724;
    }
    return var_r12 + 0x1F;
}

VERIFY(0x026DE84C, func_026DE84C);
