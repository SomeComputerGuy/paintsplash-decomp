#include "paintsplash.h"
#include "Class_0248A414.h"
#include "g_globals.h"

struct Frame_0248A414 {
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x14];
};

static s32 func_0248A414(Class_0248A414* arg0)
{
    PAINTSPLASH_FUNC(0x0248A414, s32, arg0);
    gabi::Local<Frame_0248A414> frame;
    f32 temp_f13;
    s16 temp_r8;
    u32 var_r9;
    s32 temp_r5;
    s32 var_ctr;
    u32 temp_r30;
    u32 temp_r3;
    u32 var_r10;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0)) != 0) {
        callRet1 = gabi::call<s32>(0x02414A40, gabi::ea(arg0));
        temp_r3 = (u32)gabi::call<s32>(0x021348B0, callRet1);
        temp_r5 = gabi::load<s32>(temp_r3 + 0x2E88); temp_r30 = temp_r3 + 0x2E84;
        if (temp_r5 != 0) {
            temp_f13 = g_10051EA0.get();
            sp18 = gabi::fdivs_ppc((f32)(f64)gabi::load<s16>(temp_r30 + 0xC), temp_f13); sp1C = gabi::fdivs_ppc((f32)(f64)gabi::load<s16>(temp_r30 + 0xE), temp_f13); temp_r8 = gabi::load<s16>(temp_r30 + 0x10);
            gabi::store<f32>(gabi::ea(frame.get()->sp24), sp18); gabi::store<f32>(gabi::ea(frame.get()->sp28), sp1C); sp20 = gabi::fdivs_ppc((f32)(f64)temp_r8, temp_f13);
            gabi::store<f32>(gabi::ea(frame.get()->sp2C), sp20);
            gabi::call<void>(0x0212EFD4, (s32)g_100B5F40.get(), gabi::load<s32>(temp_r3 + 0x3404), temp_r5, gabi::load<s32>(temp_r30 + 8), (s32)gabi::ea(frame.get()->sp24), gabi::load<s32>(temp_r30 + 0x18), gabi::load<s32>(temp_r30 + 0x14), gabi::load<s32>(temp_r30 + 0x1C));
            gabi::call<void>(0x0212EBD8, (s32)g_100B5F40.get(), (s32)gabi::ea(frame.get()->sp30), gabi::load<s32>(temp_r3 + 0x3404));
            var_r9 = temp_r30 - 4; var_ctr = 5;
            callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp30));
            callRet3 = gabi::call<s32>(0x021348B0, callRet2);
            var_r10 = (u32)(callRet3 + 0x2E80);
            do {
                gabi::store<s32>(var_r10 + 4, gabi::load<s32>(var_r9 + 4));
                var_r9 += 8;
                gabi::store<s32>(var_r10 + 8, gabi::load<s32>(var_r9));
                var_r10 += 8;
                var_ctr -= 1;
            } while (var_ctr != 0);
            return 1;
        }
    }
    return 0;
}

VERIFY(0x0248A414, func_0248A414);
