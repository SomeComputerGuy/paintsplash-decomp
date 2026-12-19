#include "paintsplash.h"

static s32 func_021B6B8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x021B6B8C, s32, arg0, arg1, arg2, arg3, farg0, farg1, farg2, farg3, farg4, farg5);
    gabi::NativeFrame<0x88u> frame;
    f32 temp_f0;
    s32 var_r6;
    s32 var_r7;
    s32 callRet0;
    s32 callRet1;

    gabi::store<f32>((frame + 0x1C), farg1); gabi::store<f32>((frame + 0x3C), farg2); gabi::store<f32>((frame + 0x10), farg3); gabi::store<f32>((frame + 0x14), farg4); gabi::store<f32>((frame + 0x38), farg0); gabi::store<f32>((frame + 0x18), farg5);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34));
    if (callRet0 == 0 || gabi::load<f32>((frame + 0x14)) > gabi::load<f32>((frame + 0x1C))) {
        gabi::store<f32>(arg1, gabi::load<f32>((frame + 0x10)));
        gabi::store<f32>(arg2, gabi::load<f32>((frame + 0x14)));
        gabi::store<f32>(arg3, gabi::load<f32>((frame + 0x18)));
        return 0;
    }
    temp_f0 = gabi::load<f32>(0x10020E2Cu);
    if (gabi::load<f32>((frame + 0x1C)) < temp_f0 || gabi::load<f32>((frame + 0x14)) < temp_f0) {
        return 2;
    }
    gabi::call<void>(0x02136BD0, (s32)(frame + 0x38), (s32)(frame + 0x1C), (s32)(frame + 0x3C));
    gabi::call<void>(0x02136BD0, (s32)(frame + 0x10), (s32)(frame + 0x14), (s32)(frame + 0x18));
    var_r6 = gabi::load<s32>(arg0 + 0x2B64); gabi::store<f32>((frame + 0x28), gabi::load<f32>((frame + 0x18)));
    gabi::store<f32>((frame + 0x24), gabi::load<f32>((frame + 0x1C)));
    gabi::store<f32>((frame + 0x34), gabi::load<f32>((frame + 0x18)));
    gabi::store<f32>((frame + 0x30), gabi::load<f32>((frame + 0x14)));
    gabi::store<s16>((frame + 0x40), (s16)-2);
    gabi::store<f32>((frame + 0x2C), gabi::load<f32>((frame + 0x10))); var_r7 = gabi::load<s32>(arg0 + 0x2B60);
    gabi::store<f32>((frame + 0x20), gabi::load<f32>((frame + 0x10)));
    if (var_r6 == 0) {
        var_r6 = arg0 + 0x2B3C;
    }
    if (var_r7 == 0) {
        var_r7 = arg0 + 0x2928;
    }
    callRet1 = gabi::call<s32>(0x021D4D98, (s32)(frame + 0x20), (s32)(frame + 0x2C), (s32)(frame + 0x40), var_r6, var_r7, 0, 0x0111810F, 0);
    if (callRet1 != 0) {
        gabi::store<f32>(arg1, gabi::load<f32>((frame + 0x60)));
        gabi::store<f32>(arg2, gabi::load<f32>((frame + 0x64)));
        gabi::store<f32>(arg3, gabi::load<f32>((frame + 0x68)));
        gabi::call<void>(0x02136CC4, arg1, arg2, arg3);
        return 2;
    }
    gabi::store<f32>(arg1, gabi::load<f32>((frame + 0x10)));
    gabi::store<f32>(arg2, gabi::load<f32>((frame + 0x14)));
    gabi::store<f32>(arg3, gabi::load<f32>((frame + 0x18)));
    gabi::call<void>(0x02136CC4, arg1, arg2, arg3);
    return 0;
}

VERIFY(0x021B6B8C, func_021B6B8C);
