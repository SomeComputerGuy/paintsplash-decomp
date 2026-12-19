#include "paintsplash.h"
#include "Class_026367A8.h"
#include "g_globals.h"

static void func_026367A8(Class_026367A8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026367A8, void, arg0, arg1);
    s32 temp_r12;
    u32 temp_r11;
    u32 temp_r31;
    u32 var_r3;
    s32 callRet0;

    temp_r11 = arg0->field_0x0.get();
    if (temp_r11 != 0u) {
        temp_r12 = (s32)g_100B5F70.get();
        var_r3 = gabi::load<u32>(arg1 * 4 + temp_r12); temp_r31 = gabi::load<u32>(temp_r11 + 0x14);
        if (var_r3 != 0u) {
            var_r3 = (u32)(temp_r12 + 0x14 + arg1 * 0xC4);
        }
        gabi::store<u32>(temp_r31 + 0x4C, var_r3);
        if (var_r3 != 0u) {
            callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(var_r3 + 4) + 0x54));
            gabi::store<f32>(temp_r31 + 0x38, (f32)(f64)callRet0);
        }
    }
}

VERIFY(0x026367A8, func_026367A8);
