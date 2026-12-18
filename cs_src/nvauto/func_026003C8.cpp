#include "paintsplash.h"

static s32 func_026003C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026003C8, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 var_r0;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x120)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 8, arg3); gabi::store<s32>(var_r31 + 4, arg2); gabi::store<s32>(var_r31, 0);
        gabi::store<s32>(var_r31 + 0xC, gabi::load<s32>(arg4));
        gabi::store<s32>(var_r31 + 0x10, gabi::load<s32>(arg4 + 4));
        gabi::store<s32>(var_r31 + 0x18, arg5);
        gabi::store<s32>(var_r31 + 0x14, gabi::load<s32>(arg4 + 8));
        gabi::call<void>(0x0262F7E8, var_r31 + 0x20);
        gabi::store<s32>(var_r31 + 0x118, 0); gabi::store<s32>(var_r31 + 0x11C, 0);
        if ((u32)arg5 >= 1) {
            if ((u32)arg5 != 1) {
                gabi::call<void>(0x0262FE84, var_r31 + 0x20);
                gabi::call<void>(0x02631F64, var_r31 + 0x20, 0x1008CE7C, 0, 0, 0);
                gabi::call<void>(0x02633A30, var_r31 + 0x20, 0, 0x1008CEB8, arg1, 0x110, 0, 0, -1, gabi::load<f32>(0x1008CE6Cu));
                var_r0 = gabi::load<s32>(0x100B6038u) + 1;
                if (var_r0 != 0) {
                } else {
                    goto block_9;
                }
            } else {
                callRet0 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008CEA0);
                gabi::call<void>(0x0262FC28, var_r31 + 0x20, gabi::load<s32>(gabi::load<u32>(0x100B5F78u)), callRet0, 0x1008CEC4);
                gabi::call<void>(0x0262FE84, var_r31 + 0x20);
                gabi::call<void>(0x02631F64, var_r31 + 0x20, 0x1008CE7C, 0, 0, 0);
                gabi::call<void>(0x02633A30, var_r31 + 0x20, 0, 0x1008CEAC, arg1, 0x110, 0, 0, -1, gabi::load<f32>(0x1008CE6Cu));
                var_r0 = gabi::load<s32>(0x100B6038u) + 1;
                if (var_r0 == 0) {
                    goto block_9;
                }
            }
        } else {
            callRet1 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008CEA0);
            gabi::call<void>(0x0262FC28, var_r31 + 0x20, gabi::load<s32>(gabi::load<u32>(0x100B5F78u)), callRet1, 0x1008CE80);
            gabi::call<void>(0x0262FE84, var_r31 + 0x20);
            gabi::call<void>(0x02631F64, var_r31 + 0x20, 0x1008CE7C, 0, 0, 0);
            gabi::call<void>(0x02633A30, var_r31 + 0x20, 0, 0x1008CEB8, arg1, 0x110, 0, 0, -1, gabi::load<f32>(0x1008CE6Cu));
            var_r0 = gabi::load<s32>(0x100B6038u) + 1;
            if (var_r0 == 0) {
block_9:
                var_r0 = 1;
            }
        }
        gabi::store<s32>(0x100B6038u, var_r0);
        gabi::store<s32>(var_r31, var_r0);
        gabi::call<void>(0x02600160, var_r31);
    }
    return var_r31;
}

VERIFY(0x026003C8, func_026003C8);
