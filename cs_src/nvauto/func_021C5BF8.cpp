#include "paintsplash.h"
#include "Class_021C5BF8.h"
#include "g_globals.h"

struct Frame_021C5BF8 {
    u8 sp8[0x10];
};

static void func_021C5BF8(Class_021C5BF8* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C5BF8, void, arg0, arg1, farg0);
    gabi::Local<Frame_021C5BF8> frame;
    f32 var_f26;
    f32 var_f28;
    f32 var_f29;
    f32 var_f30;
    s32 var_r31;
    u32 temp_r11;
    u32 temp_r3;
    s32 callRet0;

    var_r31 = arg1;
    if (var_r31 != 0 && (s32)gabi::load<u8>(var_r31) != 0) {
        var_f30 = g_10021730.get();
        if (arg0->field_0xC.get() != 0u) {
            goto block_11;
        }
        goto block_9;
        goto block_13;
    }
    temp_r11 = arg0->field_0xC.get();
    if (temp_r11 == 0u) {
        var_r31 = gabi::load<s32>(arg0->field_0x8.get() + 0x2E4C);
        if (var_r31 == 0) {
            return;
        }
        goto block_8;
    }
    var_r31 = gabi::load<s32>(gabi::load<u32>(temp_r11 + 0x2BC8) + 0x2E4C);
    if (var_r31 != 0) {
block_8:
        var_f30 = g_10021730.get();
        if (temp_r11 == 0u) {
block_9:
            temp_r3 = arg0->field_0x8.get();
            var_f28 = gabi::load<f32>(temp_r3 + 0x94); var_f29 = gabi::load<f32>(temp_r3 + 0x98); var_f26 = gabi::load<f32>(temp_r3 + 0x9C);
            callRet0 = gabi::call<s32>(0x021AEB7C, (s32)temp_r3);
            if (callRet0 != 0) {
                goto block_12;
            }
        } else {
block_11:
            var_f28 = gabi::load<f32>(arg0->field_0xC.get() + 0x94); var_f29 = gabi::load<f32>(arg0->field_0xC.get() + 0x98); var_f26 = gabi::load<f32>(arg0->field_0xC.get() + 0x9C);
            if (gabi::load<f32>(arg0->field_0xC.get() + 0xC8) == g_100215CC.get()) {
block_12:
                var_f30 = g_100217B8.get();
            }
        }
block_13:
        gabi::call<void>(0x0214F2F0, gabi::load<s32>(arg0->field_0x4.get() + 0x98), (s32)gabi::ea(frame.get()->sp8), var_r31, 1, var_f28, var_f29, var_f26, g_10021730.get(), gabi::fadds_ppc(var_f30, farg0), g_10021730.get(), g_100215D0.get());
    }
}

VERIFY(0x021C5BF8, func_021C5BF8);
