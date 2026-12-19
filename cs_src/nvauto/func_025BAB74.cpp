#include "paintsplash.h"
#include "Class_025BAB74.h"

static void func_025BAB74(Class_025BAB74* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025BAB74, void, arg0, farg0);
    s32 temp_ret;
    s32 var_r30;
    s32 var_r30_2;
    u32 temp_r3;
    u32 var_r31;
    u32 var_r31_2;
    s32 callRet0;
    u32 temp_retR4;

    var_r30 = 4; var_r31 = (u32)(gabi::ea(arg0) + 0x2A0);
    do {
        if ((gabi::load<s32>(var_r31 + 8) | gabi::load<s32>(var_r31 + 0xC)) != 0 && gabi::call<s32>(0x02414A40, (s32)(var_r31 + 8)) != 0) {
            callRet0 = gabi::call<s32>(0x02414A40, (s32)(var_r31 + 8));
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0xC) + 0x54), farg0);
        }
        var_r30 -= 1;
        var_r31 += 0x28;
    } while (var_r30 != 0);
    if (arg0->field_0x19C.get() != 0u) {
        var_r31_2 = (u32)(gabi::ea(arg0) + 8); var_r30_2 = 0xA;
        do {
            if ((gabi::load<s32>(var_r31_2 + 8) | gabi::load<s32>(var_r31_2 + 0xC)) != 0 && gabi::call<s32>(0x02414A40, (s32)(var_r31_2 + 8)) != 0) {
                temp_ret = gabi::call<s32>(0x02414A40, (s32)(var_r31_2 + 8)); temp_retR4 = gabi::cpu->r[4];
                temp_r3 = (u32)temp_ret;
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x54), temp_r3, temp_retR4, farg0);
            }
            var_r30_2 -= 1;
            var_r31_2 += 0x28;
        } while (var_r30_2 != 0);
        gabi::call<void>(0x02746684, gabi::ea(arg0) + 0x1A0, gabi::load<s32>(arg0->field_0x19C.get()));
        gabi::store<s32>(gabi::ea(arg0) + 0x220, 0); gabi::store<u32>(gabi::ea(arg0) + 0x19C, 0u);
    }
}

VERIFY(0x025BAB74, func_025BAB74);
