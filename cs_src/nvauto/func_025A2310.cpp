#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025A2310 {
    u8 sp8[0x24];
};

static void func_025A2310(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025A2310, void, arg0, farg0);
    gabi::Local<Frame_025A2310> frame;
    s32 var_r29;
    s32 var_r30;
    u32 temp_r11;
    u32 temp_r9;
    u32 var_r31;
    u32 temp_r3;

    var_r29 = arg0;
    temp_r3 = (u32)gabi::call<s32>(0x022076F0, arg0);
    temp_r9 = gabi::load<u32>(temp_r3 + 0x70);
    if ((s32)gabi::load<u8>(temp_r9) != 0) {
        var_r29 = (s32)temp_r9;
    }
    temp_r11 = gabi::load<u32>(temp_r3 + 8); var_r31 = g_100B5F54.get();
    if ((s32)gabi::load<u8>(temp_r11) != 0) {
        var_r31 = temp_r11;
    }
    var_r30 = 0;
    if (var_r29 != 0 && (((var_r30 = gabi::call<s32>(0x02216228, var_r29)), var_r30 == 0 != 0) || gabi::load<s32>(var_r30 + 4) == 0) && (((var_r30 = gabi::call<s32>(0x02216228, (s32)var_r31)), var_r30 == 0 != 0) || gabi::load<s32>(var_r30 + 4) == 0)) {
        gabi::call<void>(0x025A1AF0, (s32)gabi::ea(frame.get()->sp8), (s32)var_r31);
        gabi::call<void>(0x0211E564, (s32)gabi::ea(frame.get()->sp8));
        var_r30 = gabi::call<s32>(0x02216228, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    }
    gabi::call<void>(0x025C728C, (s32)g_100B5F2C.get(), var_r30, farg0);
}

VERIFY(0x025A2310, func_025A2310);
