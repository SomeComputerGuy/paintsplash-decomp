#include "paintsplash.h"
#include "Class_0219E610.h"
#include "g_globals.h"

static void func_0219A4B8(Class_0219E610* arg0)
{
    PAINTSPLASH_FUNC(0x0219A4B8, void, arg0);
    f32 temp_f0;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    s32 var_r27;
    s32 var_r28;
    u32 temp_r7;
    s32 callRet0;

    var_r28 = 0;
    if ((s32)arg0->field_0x2C28.get() > 0) {
        var_r27 = 0;
        do {
            temp_r7 = (u32)(gabi::ea(arg0) + 0x25C + var_r27);
            if (gabi::load<s32>(temp_r7 + 0x58) >= 0 && (s32)gabi::load<u8>(temp_r7 + 0x60) == 0) {
                temp_f0 = g_100D6AC0.get();
                temp_f29 = gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r7 + 0x3C), gabi::load<f32>(temp_r7 + 0x48)), temp_f0); temp_f30 = gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r7 + 0x44), gabi::load<f32>(temp_r7 + 0x50)), temp_f0); temp_f31 = gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r7 + 0x40), gabi::load<f32>(temp_r7 + 0x4C)), temp_f0);
                callRet0 = gabi::call<s32>(0x02130128, (s32)g_100B5F44.get() + 0x668, var_r28);
                gabi::call<void>(0x0242521C, gabi::load<s32>(callRet0), temp_f29, temp_f30, temp_f31);
            }
            var_r28 += 1;
            var_r27 += 0x6C;
        } while (var_r28 < (s32)arg0->field_0x2C28.get());
    }
}

VERIFY(0x0219A4B8, func_0219A4B8);
