#include "paintsplash.h"
#include "g_globals.h"

static void func_021649BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021649BC, void, arg0, arg1, arg2, arg3, arg4);
    f32 temp_f0;
    s32 temp_r11;
    s32 callRet0;

    temp_f0 = g_1001BA98.get();
    gabi::store<f32>(arg2, temp_f0);
    gabi::store<f32>(arg3, temp_f0);
    gabi::store<f32>(arg4, temp_f0);
    if (arg1 != -1) {
        temp_r11 = arg0 + 0x1B8 + arg1 * 0x130;
        callRet0 = gabi::call<s32>(0x0215F71C, temp_r11);
        if (callRet0 != 0) {
            gabi::store<f32>(arg2, gabi::load<f32>(temp_r11 + 0xDC));
            gabi::store<f32>(arg3, gabi::load<f32>(temp_r11 + 0xEC));
            gabi::store<f32>(arg4, gabi::load<f32>(temp_r11 + 0xFC));
        }
    }
}

VERIFY(0x021649BC, func_021649BC);
