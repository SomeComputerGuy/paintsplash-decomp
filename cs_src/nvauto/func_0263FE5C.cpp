#include "paintsplash.h"
#include "Class_0263FE5C.h"
#include "g_globals.h"

static void func_0263FE5C(Class_0263FE5C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263FE5C, void, arg0, arg1);
    f32 temp_f0;
    s32 var_r3;
    u32 temp_r31;
    s32 callRet0;

    temp_f0 = g_10093320.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x4A, (s8)arg1);
    if (arg0->field_0x50.get() == temp_f0 && arg0->field_0x54.get() == temp_f0 && arg0->field_0x58.get() == temp_f0) {
        var_r3 = 0; temp_r31 = (u32)((s32)arg0->field_0x44.get() + 0x28);
        if (arg1 != 0) {
            var_r3 = 2;
        }
        callRet0 = gabi::call<s32>(0x0263F1E0, var_r3, (s32)arg0->field_0x49.get());
        gabi::call_ptr<void>(gabi::load<u32>(temp_r31 + 4), gabi::ea(arg0), callRet0, 0, 0);
    }
}

VERIFY(0x0263FE5C, func_0263FE5C);
