#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0227DF58 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static s32 func_0227DF58(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0227DF58, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0227DF58> frame;
    s32 temp_r8;
    s32 var_r31;
    s32 callRet0;

    temp_r8 = gabi::load<s32>(arg1);
    if (gabi::load<s32>(arg1 + 8) == 0) {
        return gabi::call<s32>(0x0227DBB0, arg0, arg2, arg3, arg1 + 0x10, 0, temp_r8, 0, 0);
    }
    var_r31 = 0; gabi::store<s16>(0x10126010u, (s16)-2); gabi::store<s32>(0x10126048u, 0); gabi::store<s32>(0x1012604Cu, 0); gabi::store<s8>(0x1012600Cu, (s8)0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 8));
    callRet0 = gabi::call<s32>(0x021D6990, arg2, arg3, (s32)0x10126010u, (s32)gabi::ea(frame.get()->sp8), 0, gabi::load<s32>(temp_r8), gabi::load<s32>(arg1 + 0xC));
    if (callRet0 != 0) {
        gabi::store<f32>(arg1 + 0x10, g_10126030.get());
        gabi::store<f32>(arg1 + 0x14, g_10126034.get()); var_r31 = 1;
        gabi::store<f32>(arg1 + 0x18, g_10126038.get());
        g_1012600C = (s8)((s8)1);
        gabi::store<f32>(arg1 + 0x1C, g_10126024_f32.get());
        gabi::store<f32>(arg1 + 0x20, g_10126028_f32.get());
        gabi::store<f32>(arg1 + 0x24, g_1012602C_f32.get());
    }
    return var_r31;
}

VERIFY(0x0227DF58, func_0227DF58);
