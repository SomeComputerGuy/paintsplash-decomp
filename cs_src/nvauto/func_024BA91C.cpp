#include "paintsplash.h"
#include "g_globals.h"

static void func_024BA91C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024BA91C, void, arg0, arg1);
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0) {
        temp_f30 = g_1005A0B4.get();
        gabi::store<f32>(arg0 + 8, temp_f30); gabi::store<f32>(arg0 + 4, temp_f30); gabi::store<f32>(arg0, temp_f30);
        return;
    }
    callRet0 = gabi::call<s32>(0x02414A40, arg1);
    temp_r3 = (u32)gabi::call<s32>(0x02134D2C, callRet0);
    temp_f30_2 = gabi::load<f32>(temp_r3 + 0x4C); temp_f29 = gabi::load<f32>(temp_r3 + 0x50); temp_f31 = gabi::load<f32>(temp_r3 + 0x48);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
    gabi::store<f32>(arg0 + 8, temp_f29); gabi::store<f32>(arg0 + 4, temp_f30_2); gabi::store<f32>(arg0, temp_f31);
}

VERIFY(0x024BA91C, func_024BA91C);
