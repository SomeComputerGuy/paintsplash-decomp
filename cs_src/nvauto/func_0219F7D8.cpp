#include "paintsplash.h"
#include "Class_0219F7D8.h"
#include "g_globals.h"

static void func_0219F7D8(Class_0219F7D8* arg0)
{
    PAINTSPLASH_FUNC(0x0219F7D8, void, arg0);
    f32 temp_f1;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r30;
    s32 var_r27;
    s32 var_r31;
    u32 temp_r22;
    s32 callRet0;
    s32 callRet1;

    var_r27 = 0; gabi::store<s32>(gabi::ea(arg0) + 0x2C3C, -1);
    if ((s32)arg0->field_0x2C28.get() > 0) {
        temp_f31 = g_1001FBA8.get(); temp_f30 = g_1001FEA8.get(); var_r31 = 0; temp_f29 = g_1001FE98.get();
        do {
            temp_r22 = (u32)(gabi::ea(arg0) + 0x25C + var_r31);
            temp_r30 = gabi::load<s32>(temp_r22 + 0x58);
            if (temp_r30 >= 0) {
                callRet0 = gabi::call<s32>(0x021864FC);
                if (callRet0 == 0) {
                    gabi::store<s8>(temp_r22 + 0x61, (s8)0); gabi::store<f32>(temp_r22 + 0x54, temp_f31); gabi::store<f32>(temp_r22 + 0x3C, temp_f31); gabi::store<s8>(temp_r22 + 0x60, (s8)0); gabi::store<f32>(temp_r22 + 0x40, temp_f31); gabi::store<s32>(temp_r22 + 0x5C, 5); gabi::store<f32>(temp_r22 + 0x44, temp_f31);
                    if ((s32)gabi::load<u8>(temp_r22 + 0x62) == 0) {
                        gabi::call<void>(0x02130C78, (s32)temp_r22, temp_f31);
                        if ((s32)gabi::load<u8>(temp_r22 + 0x62) != 0) {
                            goto block_6;
                        }
                        goto block_8;
                    }
                    gabi::call<void>(0x02130C78, (s32)temp_r22, g_100D6AC0.get());
                    if ((s32)gabi::load<u8>(temp_r22 + 0x62) == 0) {
block_8:
                        gabi::call<void>(0x02130C80, (s32)temp_r22, temp_f31, temp_f31, temp_f31);
                    } else {
block_6:
                        temp_f1 = g_100D6AC0.get();
                        gabi::call<void>(0x02130C80, (s32)temp_r22, temp_f1, temp_f1, temp_f1);
                    }
                }
                callRet1 = gabi::call<s32>(0x02130128, (s32)(g_100B5F44.get() + 0x668), var_r27);
                gabi::call<void>(0x02424300, gabi::load<s32>(callRet1), 0x1001FF24, 0, 0);
                gabi::call<void>(0x0217CD7C, gabi::load<s32>(g_100B5F44.get() + 0x2C), temp_r30, 0x1001FF2C, gabi::load<s32>(gabi::load<u32>(arg0->field_0x14.get() + 0x7C) + 0x67C), 0x1001FF30);
                gabi::call<void>(0x0217CE64, gabi::load<s32>(g_100B5F44.get() + 0x2C), temp_r30, temp_f31, temp_f30);
                gabi::call<void>(0x0217CE3C, gabi::load<s32>(g_100B5F44.get() + 0x2C), temp_r30, 0xC8 - temp_r30 * 2);
                gabi::call<void>(0x0217CFEC, gabi::load<s32>(g_100B5F44.get() + 0x2C), temp_r30, temp_f31, temp_f31, temp_f31);
                gabi::call<void>(0x0217CED0, gabi::load<s32>(g_100B5F44.get() + 0x2C), temp_r30, temp_f29, temp_f29);
                if (temp_r30 == 0) {
                    arg0->field_0x2C3C = (s32)(var_r27);
                }
            }
            var_r27 += 1;
            var_r31 += 0x6C;
        } while (var_r27 < (s32)arg0->field_0x2C28.get());
    }
    gabi::store<s8>(gabi::ea(arg0) + 0x2C4B, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x2C4A, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x2C4D, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x2C4C, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x2C49, (s8)0);
    gabi::call<void>(0x0219F7C8, gabi::ea(arg0));
    gabi::store<s8>(g_100B5F44.get() + 0x8DB, (s8)0);
    gabi::call<void>(0x021990A0, gabi::ea(arg0), 1);
    gabi::call<void>(0x0217B998, gabi::ea(arg0), 4);
}

VERIFY(0x0219F7D8, func_0219F7D8);
