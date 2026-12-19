#include "paintsplash.h"
#include "Class_022AC34C.h"
#include "g_globals.h"

static void func_022AC34C(Class_022AC34C* arg0)
{
    PAINTSPLASH_FUNC(0x022AC34C, void, arg0);
    u32 temp_r3;
    u32 var_r0;

    temp_r3 = (u32)gabi::call<s32>(0x022A90E8, 0, 1);
    var_r0 = arg0->field_0x40.get();
    if (var_r0 != temp_r3) {
        gabi::call<s32>(0x022A9200, (s32)var_r0, 3);
        var_r0 = temp_r3;
        gabi::store<u32>(gabi::ea(arg0) + 0x40, var_r0);
    }
    gabi::call<s32>(0x022AA96C, (s32)var_r0, g_1002DA58.get());
    gabi::call<s32>(0x022AA974, (s32)arg0->field_0x40.get(), g_100B4D60.get());
}

VERIFY(0x022AC34C, func_022AC34C);
