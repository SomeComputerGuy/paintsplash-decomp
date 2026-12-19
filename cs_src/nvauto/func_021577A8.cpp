#include "paintsplash.h"

static s32 func_021577A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x021577A8, s32, arg0, arg1, arg2, arg3, arg4, arg5, farg0, farg1, farg2, farg3, farg4, farg5);
    gabi::NativeFrame<0x88u> frame;
    f32 temp_f0;
    s32 var_r3;
    s32 var_r6;
    s32 var_r7;
    s32 var_r9;
    s32 callRet0;
    s32 callRet1;

    gabi::store<f32>((frame + 0x20), farg1); gabi::store<f32>((frame + 0x10), farg3); gabi::store<f32>((frame + 0x24), farg2); gabi::store<f32>((frame + 0x14), farg4); gabi::store<f32>((frame + 0x18), farg0); gabi::store<f32>((frame + 0x1C), farg5);
    gabi::store<s32>(arg0 + 0x530, 0); gabi::store<s32>(arg0 + 0x534, 0); gabi::store<s32>(arg0 + 0x540, 0); gabi::store<s32>(arg0 + 0x544, 0);
    var_r3 = gabi::call<s32>(0x02157324, arg0, arg1, arg2, arg3, arg4, arg5, farg0, farg1, farg2, farg3, farg4, farg5);
    if (var_r3 == 0) {
        gabi::store<s32>(arg0 + 0x52C, -1);
        var_r3 = gabi::call<s32>(0x02157608, arg0, arg3, arg4, arg5, gabi::load<f32>((frame + 0x18)), gabi::load<f32>((frame + 0x20)), gabi::load<f32>((frame + 0x24)), gabi::load<f32>((frame + 0x10)), gabi::load<f32>((frame + 0x14)), gabi::load<f32>((frame + 0x1C)));
        if (var_r3 == 0) {
            if ((s32)gabi::load<u8>(arg0 + 0x236) == 0 && gabi::load<f32>((frame + 0x18)) > gabi::load<f32>((frame + 0x10)) || (s32)gabi::load<u8>(arg0 + 0x237) == 0 && gabi::load<f32>((frame + 0x18)) < gabi::load<f32>((frame + 0x10))) {
                return 0;
            }
            callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0);
            if (callRet0 == 0 || (s32)gabi::load<u8>(arg0 + 0x4A9) == 0 || ((temp_f0 = gabi::load<f32>(0x1001B0CCu)), gabi::load<f32>((frame + 0x20)) < temp_f0 != 0)) {
                gabi::store<f32>(arg3, gabi::load<f32>((frame + 0x10)));
                gabi::store<f32>(arg4, gabi::load<f32>((frame + 0x14)));
                gabi::store<f32>(arg5, gabi::load<f32>((frame + 0x1C)));
                return 0;
            }
            if (gabi::load<f32>((frame + 0x14)) < temp_f0 || (s32)gabi::load<u8>(arg0 + 0xBD4) == 0) {
                gabi::store<f32>(arg3, gabi::load<f32>((frame + 0x10)));
                gabi::store<f32>(arg4, gabi::load<f32>((frame + 0x14)));
                gabi::store<f32>(arg5, gabi::load<f32>((frame + 0x1C)));
                return 0;
            }
            gabi::call<void>(0x02136BD0, (s32)(frame + 0x18), (s32)(frame + 0x20), (s32)(frame + 0x24));
            gabi::call<void>(0x02136BD0, (s32)(frame + 0x10), (s32)(frame + 0x14), (s32)(frame + 0x1C));
            if ((s32)gabi::load<u8>(arg0 + 0x4AB) != 0) {
                gabi::store<s16>((frame + 0x40), (s16)-2); var_r9 = gabi::load<s32>(0x100B3B54u);
            } else {
                var_r9 = gabi::load<s32>(0x100B3B58u); gabi::store<s16>((frame + 0x40), (s16)-2);
            }
            gabi::store<f32>((frame + 0x30), gabi::load<f32>((frame + 0x24)));
            gabi::store<f32>((frame + 0x34), gabi::load<f32>((frame + 0x10)));
            gabi::store<f32>((frame + 0x38), gabi::load<f32>((frame + 0x14))); var_r6 = gabi::load<s32>(arg0 + 0x49C);
            gabi::store<f32>((frame + 0x2C), gabi::load<f32>((frame + 0x20)));
            gabi::store<f32>((frame + 0x28), gabi::load<f32>((frame + 0x18))); var_r7 = gabi::load<s32>(arg0 + 0x498);
            gabi::store<f32>((frame + 0x3C), gabi::load<f32>((frame + 0x1C)));
            if (var_r6 == 0) {
                var_r6 = arg0 + 0x474;
            }
            if (var_r7 == 0) {
                var_r7 = arg0 + 0x260;
            }
            callRet1 = gabi::call<s32>(0x021D4D98, (s32)(frame + 0x28), (s32)(frame + 0x34), (s32)(frame + 0x40), var_r6, var_r7, 0, var_r9, 0);
            if (callRet1 != 0) {
                gabi::store<f32>(arg3, gabi::load<f32>((frame + 0x60)));
                gabi::store<f32>(arg4, gabi::load<f32>((frame + 0x64)));
                gabi::store<f32>(arg5, gabi::load<f32>((frame + 0x68)));
                gabi::call<void>(0x02136CC4, arg3, arg4, arg5);
                return 4;
            }
            gabi::store<f32>(arg3, gabi::load<f32>((frame + 0x10)));
            gabi::store<f32>(arg4, gabi::load<f32>((frame + 0x14)));
            gabi::store<f32>(arg5, gabi::load<f32>((frame + 0x1C)));
            gabi::call<void>(0x02136CC4, arg3, arg4, arg5);
            var_r3 = 0;
            return var_r3;
        }
    }
    return var_r3;
}

VERIFY(0x021577A8, func_021577A8);
