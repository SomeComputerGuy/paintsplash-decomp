#include "paintsplash.h"

static s32 func_02156A38(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x02156A38, s32, arg0, arg1, farg0, farg1, farg2, farg3, farg4, farg5);
    gabi::NativeFrame<0x90u> frame;
    f32 temp_f0;
    f32 temp_f13;
    s32 var_r6;
    s32 var_r7;
    s32 callRet0;
    s32 callRet1;

    gabi::store<f32>((frame + 0x14), farg1); gabi::store<f32>((frame + 0x10), farg4); gabi::store<f32>((frame + 0x38), farg0); gabi::store<f32>((frame + 0x1C), farg5); gabi::store<f32>((frame + 0x18), farg3); gabi::store<f32>((frame + 0x3C), farg2);
    if (arg1 != 0) {
        gabi::store<s32>(arg1, 0);
    }
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0, farg0, farg1, farg2, farg3, farg4, farg5);
    if (callRet0 == 0 || (s32)gabi::load<u8>(arg0 + 0x4A9) == 0) {
        temp_f0 = gabi::load<f32>(0x1001B040u);
        if (!(gabi::fsubs_ppc(gabi::load<f32>((frame + 0x10)), gabi::load<f32>((frame + 0x14))) < temp_f0) || gabi::load<f32>((frame + 0x10)) > temp_f0) {
            return 0;
        }
        return 2;
    }
    if (!(gabi::load<f32>((frame + 0x10)) > gabi::load<f32>((frame + 0x14)))) {
        temp_f13 = gabi::load<f32>(0x1001B0CCu);
        if (!(gabi::load<f32>((frame + 0x14)) < temp_f13) && !(gabi::load<f32>((frame + 0x10)) < temp_f13)) {
            gabi::call<void>(0x02136BD0, (s32)(frame + 0x38), (s32)(frame + 0x14), (s32)(frame + 0x3C));
            gabi::call<void>(0x02136BD0, (s32)(frame + 0x18), (s32)(frame + 0x10), (s32)(frame + 0x1C));
            var_r6 = gabi::load<s32>(arg0 + 0x49C); gabi::store<f32>((frame + 0x28), gabi::load<f32>((frame + 0x1C)));
            gabi::store<f32>((frame + 0x24), gabi::load<f32>((frame + 0x14)));
            gabi::store<f32>((frame + 0x34), gabi::load<f32>((frame + 0x1C)));
            gabi::store<f32>((frame + 0x30), gabi::load<f32>((frame + 0x10)));
            gabi::store<s16>((frame + 0x40), (s16)-2);
            gabi::store<f32>((frame + 0x2C), gabi::load<f32>((frame + 0x18))); var_r7 = gabi::load<s32>(arg0 + 0x498);
            gabi::store<f32>((frame + 0x20), gabi::load<f32>((frame + 0x18)));
            if (var_r6 == 0) {
                var_r6 = arg0 + 0x474;
            }
            if (var_r7 == 0) {
                var_r7 = arg0 + 0x260;
            }
            callRet1 = gabi::call<s32>(0x021D4D98, (s32)(frame + 0x20), (s32)(frame + 0x2C), (s32)(frame + 0x40), var_r6, var_r7, 0, 0x18002, 0);
            if (callRet1 != 0) {
                if (arg1 != 0 && gabi::load<u8>((frame + 0x4F)) >= 1) {
                    if (gabi::load<u8>((frame + 0x4F)) > 2) {
                        if (gabi::load<u8>((frame + 0x4F)) > 0x1F) {
                            return 2;
                        }
                        gabi::store<s32>(arg1, gabi::load<s32>(0x1001B0C8 + gabi::load<u8>((frame + 0x4F)) * 4));
                        return 2;
                    }
                    gabi::store<s32>(arg1, (s32)gabi::load<u8>((frame + 0x4F)));
                    return 2;
                }
                return 2;
            }
            return 0;
        }
        return 2;
    }
    return 0;
}

VERIFY(0x02156A38, func_02156A38);
