#include "paintsplash.h"
#include "Class_02131BB8.h"
#include "g_globals.h"

struct Frame_02131A74 {
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x14];
};

static void func_02131A74(Class_02131BB8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02131A74, void, arg0, arg1);
    gabi::Local<Frame_02131A74> frame;
    f32 temp_f0;
    s16 temp_r7;
    u32 var_r11;
    s32 var_ctr;
    u32 temp_r29;
    u32 var_r12;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    s32 callRet0;

    temp_r29 = (u32)((s32)arg0->field_0x338.get() + arg1 * 0x28); temp_f0 = g_100179D8.get();
    sp18 = gabi::fdivs_ppc((f32)(f64)gabi::load<s16>(temp_r29 + 0xC), temp_f0); sp1C = gabi::fdivs_ppc((f32)(f64)gabi::load<s16>(temp_r29 + 0xE), temp_f0); temp_r7 = gabi::load<s16>(temp_r29 + 0x10);
    gabi::store<f32>(gabi::ea(frame.get()->sp24), sp18); gabi::store<f32>(gabi::ea(frame.get()->sp28), sp1C); sp20 = gabi::fdivs_ppc((f32)(f64)temp_r7, temp_f0);
    gabi::store<f32>(gabi::ea(frame.get()->sp2C), sp20);
    gabi::call<void>(0x0212EFD4, (s32)arg0->field_0xC.get(), arg1 + 3, gabi::load<s32>(temp_r29 + 4), gabi::load<s32>(temp_r29 + 8), (s32)gabi::ea(frame.get()->sp24), gabi::load<s32>(temp_r29 + 0x18), gabi::load<s32>(temp_r29 + 0x14), gabi::load<s32>(temp_r29 + 0x1C));
    gabi::call<void>(0x0212EBD8, (s32)arg0->field_0xC.get(), (s32)gabi::ea(frame.get()->sp30), arg1 + 3);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp30));
    var_r11 = temp_r29 - 4; var_ctr = 5;
    callRet0 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    var_r12 = (u32)(callRet0 + 0x2E80);
    do {
        gabi::store<s32>(var_r12 + 4, gabi::load<s32>(var_r11 + 4));
        var_r11 += 8;
        gabi::store<s32>(var_r12 + 8, gabi::load<s32>(var_r11));
        var_r12 += 8;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

VERIFY(0x02131A74, func_02131A74);
