#include "paintsplash.h"

static void func_02612AC4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02612AC4, void, arg0, arg1);
    s32 temp_r0;
    s32 var_r30;

    gabi::store<s32>(arg0 + 0x118, arg1);
    gabi::store<s32>(gabi::load<u32>(0x100B5F40u) + 0x1C, arg1);
    temp_r0 = gabi::load<s32>(arg0 + 0x118);
    if ((u32)temp_r0 != 1) {
        if ((u32)temp_r0 != 2) {
            gabi::call<void>(0x02631F64, gabi::load<s32>(arg0 + 0x50), 0x1008FB74, 0, 0, 0);
            var_r30 = 0x1008FBB8;
            gabi::call<void>(0x02630994, gabi::load<s32>(arg0 + 0x50), 0x1008FB90, 0x1008FBB8, 0);
        } else {
            gabi::call<void>(0x02631F64, gabi::load<s32>(arg0 + 0x50), 0x1008FB6C, 0, 0, 0);
            var_r30 = 0x1008FBAC;
            gabi::call<void>(0x02630994, gabi::load<s32>(arg0 + 0x50), 0x1008FB90, 0x1008FBAC, 0);
        }
        gabi::call<void>(0x02630994, gabi::load<s32>(arg0 + 0x54), 0x1008FB90, var_r30, 0);
        if (gabi::load<s32>(arg0 + 0x118) > 1) {
            goto block_7;
        }
        goto block_4;
    }
    gabi::call<void>(0x02631F64, gabi::load<s32>(arg0 + 0x50), 0x1008FB64, 0, 0, 0);
    gabi::call<void>(0x02630994, gabi::load<s32>(arg0 + 0x50), 0x1008FB90, 0x1008FBA0, 0);
    gabi::call<void>(0x02630994, gabi::load<s32>(arg0 + 0x54), 0x1008FB90, 0x1008FBA0, 0);
    if (gabi::load<s32>(arg0 + 0x118) <= 1) {
block_4:
        gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x54), 0x1008FC0C, 0x1008FB7C, 0x1008FBD0, gabi::load<s32>(0x10092A74u), 1, 0, -1, gabi::load<f32>(0x1008FB58u));
        gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x54), 0x1008FC0C, 0x1008FB5C, 0x1008FBD0, gabi::load<s32>(0x10092A74u), 1, 0, -1, gabi::load<f32>(0x1008FB58u));
        gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x54), 0x1008FB84, 0x1008FB7C, 0x1008FC28, gabi::load<s32>(0x10092A74u), 2, 0, -1, gabi::load<f32>(0x1008F000u));
        gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x54), 0x1008FB84, 0x1008FB5C, 0x1008FC28, gabi::load<s32>(0x10092A74u), 2, 0, -1, gabi::load<f32>(0x1008F000u));
        gabi::call<void>(0x026318A8, gabi::load<s32>(arg0 + 0x50), 0x1008FBDC);
        gabi::call<void>(0x026318A8, gabi::load<s32>(arg0 + 0x50), 0x1008FBEC);
        gabi::call<void>(0x026318A8, gabi::load<s32>(arg0 + 0x50), 0x1008FBFC);
        gabi::call<void>(0x026129C8, gabi::load<s32>(arg0 + 0x1B0));
        gabi::call<void>(0x02612AA8, arg0);
        gabi::store<s32>(arg0 + 0x38, 0x14);
        return;
    }
block_7:
    gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x54), 0x1008FC0C, 0x1008FB7C, 0x1008FC18, gabi::load<s32>(0x10092A74u), 1, 0, -1, gabi::load<f32>(0x1008FB58u));
    gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x54), 0x1008FC0C, 0x1008FB5C, 0x1008FC18, gabi::load<s32>(0x10092A74u), 1, 0, -1, gabi::load<f32>(0x1008FB58u));
    gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x54), 0x1008FB84, 0x1008FB7C, 0x1008FBC4, gabi::load<s32>(0x10092A74u), 2, 0, -1, gabi::load<f32>(0x1008F000u));
    gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x54), 0x1008FB84, 0x1008FB5C, 0x1008FBC4, gabi::load<s32>(0x10092A74u), 2, 0, -1, gabi::load<f32>(0x1008F000u));
    gabi::call<void>(0x026318A8, gabi::load<s32>(arg0 + 0x50), 0x1008FBDC);
    gabi::call<void>(0x026318A8, gabi::load<s32>(arg0 + 0x50), 0x1008FBEC);
    gabi::call<void>(0x026318A8, gabi::load<s32>(arg0 + 0x50), 0x1008FBFC);
    gabi::call<void>(0x026129C8, gabi::load<s32>(arg0 + 0x1B0));
    gabi::call<void>(0x02612AA8, arg0);
    gabi::store<s32>(arg0 + 0x38, 0x14);
}

VERIFY(0x02612AC4, func_02612AC4);
