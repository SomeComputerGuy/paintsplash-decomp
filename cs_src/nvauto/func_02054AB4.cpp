#include "paintsplash.h"
#include "Class_02054AB4.h"
#include "g_globals.h"

static void func_02054AB4(Class_02054AB4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02054AB4, void, arg0, arg1, arg2);
    s32 var_r3;

    var_r3 = gabi::call_ptr<s32>(g_100B3334.get(), 0x1C);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x020FE404, var_r3, (s32)arg0->field_0x48.get());
    }
    arg0->field_0x48 = (s32)(var_r3);
    if (var_r3 != 0) {
        gabi::store<s8>(var_r3 + 4, (s8)arg1);
        gabi::store<s8>((s32)arg0->field_0x48.get() + 5, (s8)arg2);
    }
}

VERIFY(0x02054AB4, func_02054AB4);
