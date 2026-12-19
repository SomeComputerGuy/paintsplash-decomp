#include "paintsplash.h"
#include "Class_021654F0.h"

static void func_021654F0(Class_021654F0* arg0)
{
    PAINTSPLASH_FUNC(0x021654F0, void, arg0);
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r29;
    s32 var_r29_2;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    if ((s32)arg0->field_0x9.get() != 0) {
        var_r28 = 0;
        if ((s32)arg0->field_0x93C.get() > 0) {
            var_r29 = 0;
            do {
                temp_r3 = gabi::load<s32>(gabi::ea(arg0) + 0x18 + var_r29);
                if (temp_r3 != 0) {
                    temp_ret = gabi::call<s32>(0x02134AD0, temp_r3); temp_retR4 = gabi::cpu->r[4];
                    temp_r3_2 = (u32)temp_ret;
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x94), temp_r3_2, temp_retR4);
                }
                var_r28 += 1;
                var_r29 += 4;
            } while (var_r28 < (s32)arg0->field_0x93C.get());
        }
        var_r29_2 = 0;
        if ((s32)arg0->field_0x940.get() > 0) {
            var_r28_2 = 0;
            do {
                temp_r3_3 = gabi::load<s32>(gabi::ea(arg0) + 0x5A8 + var_r28_2);
                if (temp_r3_3 != 0) {
                    temp_ret_2 = gabi::call<s32>(0x02134BE0, temp_r3_3); temp_ret_2R4 = gabi::cpu->r[4];
                    temp_r3_4 = (u32)temp_ret_2;
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 4) + 0x54), temp_r3_4, temp_ret_2R4);
                }
                var_r29_2 += 1;
                var_r28_2 += 4;
            } while (var_r29_2 < (s32)arg0->field_0x940.get());
        }
    }
}

VERIFY(0x021654F0, func_021654F0);
