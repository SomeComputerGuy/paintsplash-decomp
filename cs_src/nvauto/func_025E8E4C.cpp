#include "paintsplash.h"
#include "Class_025E8E4C.h"
#include "g_globals.h"

static void func_025E8E4C(Class_025E8E4C* arg0)
{
    PAINTSPLASH_FUNC(0x025E8E4C, void, arg0);
    f32 temp_f1;
    f32 var_f3;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    s32 callRet0;
    u32 temp_retR4;

    temp_r0 = (s32)arg0->field_0xAC.get();
    if (temp_r0 != 0x11 && temp_r0 != 0x29 && (s32)arg0->field_0xB2.get() != 0) {
        var_f3 = g_1008A74C.get();
        if (arg0->field_0xF4.get() < var_f3) {
            callRet0 = gabi::call<s32>(0x02216C0C, 0x1008A8F4);
            var_f3 = gabi::load<f32>(callRet0 + 4);
        }
        temp_f1 = g_1008A748.get();
        temp_ret = gabi::call<s32>(0x025A1B34, 0x1008A8EC, gabi::ea(arg0) + 0xB2, 0, 0x21, temp_f1, temp_f1, var_f3); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4; gabi::store<s8>(gabi::ea(arg0) + 0x100, (s8)1);
        gabi::store<u32>(gabi::ea(arg0) + 0xFC, temp_r4); gabi::store<s32>(gabi::ea(arg0) + 0xF8, temp_r3);
    }
}

VERIFY(0x025E8E4C, func_025E8E4C);
