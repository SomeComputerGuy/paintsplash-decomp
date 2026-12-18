#include "paintsplash.h"

struct Frame_0239B1B0 {
    u8 sp38[0x4];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x4];
    u8 sp48[0x4];
    u8 sp4C[0x4];
    u8 sp50[0x4];
    u8 sp54[0x4];
    u8 sp58[0x4];
    u8 sp5C[0x4];
    u8 sp60[0x4];
    u8 sp64[0x8];
};

static s32 func_0239B1B0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0239B1B0, s32, arg0, arg1, arg2);
    gabi::Local<Frame_0239B1B0> frame;
    f32 temp_f31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r30;
    s32 var_r31;
    s32 var_r31_2;

    var_r30 = arg0;
    if (var_r30 != 0 || ((var_r30 = gabi::call<s32>(0x02413DAC, 0xC)), var_r30 == 0 == 0)) {
        gabi::store<s32>(var_r30 + 8, 0x1003F0C0);
        temp_f31 = gabi::load<f32>(0x1003ED58u);
        if (arg2 == 0) {
            temp_r3 = gabi::call<s32>(0x02384F44, gabi::load<s32>(0x100B5EC8u), 0x1003ECB4);
            gabi::store<s32>(var_r30, temp_r3);
            gabi::store<s32>(gabi::ea(frame.get()->sp44), 0); gabi::store<s32>(gabi::ea(frame.get()->sp4C), 0); gabi::store<s32>(gabi::ea(frame.get()->sp38), temp_r3); gabi::store<s32>(gabi::ea(frame.get()->sp3C), 0); gabi::store<s32>(gabi::ea(frame.get()->sp40), 0); gabi::store<s32>(gabi::ea(frame.get()->sp48), 1);
            temp_r3_2 = gabi::call<s32>(0x02413E40, 0xA8, 4, 0x6C697665);
            var_r31 = temp_r3_2;
            if (temp_r3_2 != 0) {
                var_r31 = gabi::call<s32>(0x0239A7DC, temp_r3_2, arg1, (s32)gabi::ea(frame.get()->sp38));
            }
            gabi::store<s8>(var_r31 + 0x15, (s8)1);
            gabi::call<void>(0x0237A164, arg1, var_r31);
            gabi::store<s32>(var_r30 + 4, var_r31);
            gabi::call<void>(0x023778A0, var_r31, 0x1003ED90);
            gabi::call<void>(0x0235846C, gabi::load<s32>(gabi::load<s32>(var_r30 + 4) + 0x78), gabi::load<s32>(var_r30), 0x1003ED70, 0);
            gabi::call<void>(0x02358538, gabi::load<s32>(gabi::load<s32>(var_r30 + 4) + 0x78), 0, temp_f31);
        } else if (arg2 == 1) {
            temp_r3_3 = gabi::call<s32>(0x02384F44, gabi::load<s32>(0x100B5EC8u), 0x1003ECF4);
            gabi::store<s32>(var_r30, temp_r3_3);
            gabi::store<s32>(gabi::ea(frame.get()->sp5C), 0); gabi::store<s32>(gabi::ea(frame.get()->sp64), 0); gabi::store<s32>(gabi::ea(frame.get()->sp50), temp_r3_3); gabi::store<s32>(gabi::ea(frame.get()->sp54), 0); gabi::store<s32>(gabi::ea(frame.get()->sp58), 0); gabi::store<s32>(gabi::ea(frame.get()->sp60), 3);
            temp_r3_4 = gabi::call<s32>(0x02413E40, 0xA8, 4, 0x6C697665);
            var_r31_2 = temp_r3_4;
            if (temp_r3_4 != 0) {
                var_r31_2 = gabi::call<s32>(0x0239A7DC, temp_r3_4, arg1, (s32)gabi::ea(frame.get()->sp50));
            }
            gabi::store<s8>(var_r31_2 + 0x15, (s8)1);
            gabi::call<void>(0x0237A164, arg1, var_r31_2);
            gabi::store<s32>(var_r30 + 4, var_r31_2);
            gabi::call<void>(0x023778A0, var_r31_2, 0x1003ED90);
            gabi::call<void>(0x0235846C, gabi::load<s32>(gabi::load<s32>(var_r30 + 4) + 0x78), gabi::load<s32>(var_r30), 0x1003ED78, 0);
            gabi::call<void>(0x0235846C, gabi::load<s32>(gabi::load<s32>(var_r30 + 4) + 0x78), gabi::load<s32>(var_r30), 0x1003ED80, 1);
            gabi::call<void>(0x0235846C, gabi::load<s32>(gabi::load<s32>(var_r30 + 4) + 0x78), gabi::load<s32>(var_r30), 0x1003ED88, 2);
            gabi::call<void>(0x02358538, gabi::load<s32>(gabi::load<s32>(var_r30 + 4) + 0x78), 0, temp_f31);
            gabi::call<void>(0x02358538, gabi::load<s32>(gabi::load<s32>(var_r30 + 4) + 0x78), 1, temp_f31);
            gabi::call<void>(0x02358538, gabi::load<s32>(gabi::load<s32>(var_r30 + 4) + 0x78), 2, temp_f31);
        }
    }
    return var_r30;
}

VERIFY(0x0239B1B0, func_0239B1B0);
