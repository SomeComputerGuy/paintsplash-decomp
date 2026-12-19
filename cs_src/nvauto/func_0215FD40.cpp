#include "paintsplash.h"
#include "Class_0215FD40.h"

static void func_0215FD40(Class_0215FD40* arg0)
{
    PAINTSPLASH_FUNC(0x0215FD40, void, arg0);
    s32 temp_r3_2;
    s32 temp_r3_4;
    s32 temp_r3_6;
    s32 var_r3;
    u32 temp_r30;
    u32 temp_r30_2;
    u32 temp_r3;
    u32 temp_r3_3;
    u32 temp_r3_5;
    u32 temp_r3_7;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_r30 = (u32)(gabi::ea(arg0) + (s32)arg0->field_0x57CC.get() * 0x28);
    gabi::store<u8>(gabi::ea(arg0) + 0x5822, 1u);
    var_r3 = gabi::load<s32>(temp_r30 + 0x38); temp_r30_2 = temp_r30 + 0x28;
    if (var_r3 != 0) {
        if ((s32)arg0->field_0x5823.get() == 0) {
            gabi::call<u64>(0x023778F4, var_r3, (s32)arg0->field_0x1C.get());
            var_r3 = gabi::load<s32>(temp_r30_2 + 0x10);
        }
        if ((s32)gabi::load<u8>(var_r3 + 0xE4) == 0) {
            temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(var_r3 + 0x24) + 0xB4), var_r3); temp_retR4 = gabi::cpu->r[4];
            temp_r3 = temp_ret;
            gabi::store<s32>(temp_r3 + 0x84, gabi::load<s32>(temp_r3 + 0x84) | 2);
            if ((s32)arg0->field_0x5821.get() != 0) {
                temp_r3_2 = gabi::load<s32>(temp_r30_2 + 0x10);
                temp_ret_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0xB4), temp_r3_2, temp_retR4); temp_ret_2R4 = gabi::cpu->r[4];
                temp_r3_3 = temp_ret_2;
                gabi::store<s32>(temp_r3_3 + 0x84, gabi::load<s32>(temp_r3_3 + 0x84) | 1);
                temp_r3_4 = gabi::load<s32>(temp_r30_2 + 0x10);
                temp_r3_5 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x24) + 0xB4), temp_r3_4, temp_ret_2R4);
                gabi::store<s32>(temp_r3_5 + 0x88, (s32)(gabi::load<s32>(temp_r3_5 + 0x88) | 0x80000000u));
                if (gabi::load<s32>(temp_r30_2 + 0x24) != 0) {
                    temp_r3_6 = gabi::load<s32>(temp_r30_2 + 0x10);
                    temp_r3_7 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 0x24) + 0xB4), temp_r3_6);
                    gabi::store<s32>(temp_r3_7 + 0x84, gabi::load<s32>(temp_r3_7 + 0x84) | 4);
                }
            }
            gabi::store<s8>(gabi::load<s32>(temp_r30_2 + 0x10) + 0xE4, (s8)1);
        }
        arg0->field_0x5820 = arg0->field_0x5822.get();
    }
}

VERIFY(0x0215FD40, func_0215FD40);
