#include "paintsplash.h"
#include "Class_026176D8.h"
#include "g_globals.h"

static void func_0261CB24(Class_026176D8* arg0)
{
    PAINTSPLASH_FUNC(0x0261CB24, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r25;
    s32 var_r24;
    s32 var_r26;
    u32 temp_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    var_r24 = 0; gabi::store<s32>(gabi::ea(arg0) + 0x1440, -1);
    if ((s32)arg0->field_0x142C.get() > 0) {
        var_r26 = 0; temp_f30 = g_10090438.get(); temp_f31 = g_10090440.get();
        do {
            temp_r29 = (u32)(gabi::ea(arg0) + 8 + var_r26);
            temp_r25 = gabi::load<s32>(temp_r29 + 0x20);
            if (temp_r25 >= 0) {
                gabi::call<s32>(0x02611510);
                callRet0 = gabi::call<s32>(0x0261046C);
                if (callRet0 == 0) {
                    gabi::store<s8>(temp_r29 + 0x29, (s8)0); gabi::store<f32>(temp_r29 + 0x1C, temp_f30); gabi::store<f32>(temp_r29 + 4, temp_f30); gabi::store<s8>(temp_r29 + 0x28, (s8)0); gabi::store<f32>(temp_r29 + 8, temp_f30); gabi::store<s32>(temp_r29 + 0x24, 5); gabi::store<f32>(temp_r29 + 0xC, temp_f30);
                    if ((s32)gabi::load<u8>(temp_r29 + 0x2A) == 0) {
                        gabi::store<f32>(temp_r29 + 0x30, temp_f30);
                    } else {
                        gabi::store<f32>(temp_r29 + 0x30, temp_f31);
                    }
                }
                callRet1 = gabi::call<s32>(0x02611510);
                callRet2 = gabi::call<s32>(0x02130128, gabi::load<s32>(callRet1 + 0x58), var_r24);
                gabi::call<void>(0x02424300, gabi::load<s32>(callRet2), 0x10090714, 0, 0);
                if (temp_r25 == 0) {
                    arg0->field_0x1440 = (s32)(var_r24);
                }
            }
            var_r24 += 1;
            var_r26 += 0x34;
        } while (var_r24 < (s32)arg0->field_0x142C.get());
    }
    gabi::store<s8>(gabi::ea(arg0) + 0x144F, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x1450, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x144E, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x144D, (s8)0);
    gabi::call<void>(0x0261CB14, gabi::ea(arg0));
    callRet3 = gabi::call<s32>(0x02611510);
    gabi::store<s8>(gabi::load<u32>(callRet3 + 0x58) + 0x273, (s8)0);
    gabi::call<void>(0x026174F8, gabi::ea(arg0), 1);
    arg0->field_0x0 = 3;
}

VERIFY(0x0261CB24, func_0261CB24);
