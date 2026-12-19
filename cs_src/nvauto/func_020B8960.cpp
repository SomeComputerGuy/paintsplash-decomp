#include "paintsplash.h"

static s32 func_020B8960(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B8960, s32, arg0);
    gabi::NativeFrame<0x90u> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0xE);
    if (temp_r3 == 0) {
        return 0;
    }
    gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x74));
    gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x74));
    gabi::call<void>(0x020FBCCC, (s32)(frame + 0x14));
loop_3:
    gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x8));
    if (gabi::load<s32>((frame + 0x8)) == 0x2A) {
        gabi::call<void>(0x020FBC24, (s32)(frame + 0x14), 0x1000E280);
        gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>((frame + 0xC)), gabi::load<s32>((frame + 0x10)));
        goto loop_3;
    }
    if (gabi::load<s32>((frame + 0x8)) == 0x2B) {
        callRet0 = gabi::call<s32>(0x020FB518, (s32)(frame + 0x14), 0x1000E28A);
        if (callRet0 == 0) {
            callRet1 = gabi::call<s32>(0x020FB58C, (s32)(frame + 0x14));
            callRet2 = gabi::call<s32>(0x020FC234, (s32)(frame + 0x14), callRet1 - 1);
            if ((s32)gabi::load<u8>(callRet2) != 0x28) {
                gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x8));
                gabi::call<void>(0x020FBCCC, (s32)(frame + 0x24));
                gabi::call<void>(0x020FC080, (s32)(frame + 0x24), 0x1000E28C);
                gabi::call<void>(0x020B7A20, arg0, (s32)(frame + 0x24), (s32)(frame + 0x8));
                gabi::call<void>(0x020FBA7C, (s32)(frame + 0x24), 2);
                gabi::call<void>(0x020FBA7C, (s32)(frame + 0x14), 2);
                return temp_r3;
            }
            goto block_18;
        }
        gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x8));
        gabi::call<void>(0x020FBA7C, (s32)(frame + 0x14), 2);
        return temp_r3;
    }
    if (gabi::load<s32>((frame + 0x8)) == 0x27) {
        callRet3 = gabi::call<s32>(0x020FB518, (s32)(frame + 0x14), 0x1000E28A);
        if (callRet3 != 0) {
            gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x8));
            gabi::call<void>(0x020FBA7C, (s32)(frame + 0x14), 2);
            return temp_r3;
        }
        goto block_25;
    }
    if (gabi::load<s32>((frame + 0x8)) == 0x28) {
        gabi::call<void>(0x020FBC24, (s32)(frame + 0x14), 0x1000E284);
        gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>((frame + 0xC)), gabi::load<s32>((frame + 0x10)));
        goto loop_3;
    }
    if (gabi::load<s32>((frame + 0x8)) == 0x29) {
        callRet4 = gabi::call<s32>(0x020FB518, (s32)(frame + 0x14), 0x1000E28A);
        if (callRet4 != 0 || (s32)gabi::load<u8>(gabi::call<s32>(0x020FC234, (s32)(frame + 0x14), gabi::call<s32>(0x020FB58C, (s32)(frame + 0x14)) - 1)) != 0x7B) {
            gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x8));
            gabi::call<void>(0x020FBCCC, (s32)(frame + 0x34));
            gabi::call<void>(0x020FC080, (s32)(frame + 0x34), 0x1000E28C);
            gabi::call<void>(0x020B7A20, arg0, (s32)(frame + 0x34), (s32)(frame + 0x8));
            gabi::call<void>(0x020FBA7C, (s32)(frame + 0x34), 2);
            gabi::call<void>(0x020FBA7C, (s32)(frame + 0x14), 2);
            return temp_r3;
        }
block_18:
        callRet5 = gabi::call<s32>(0x020FB58C, (s32)(frame + 0x14));
        gabi::call<void>(0x020FB960, (s32)(frame + 0x14), callRet5 - 1);
        gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>((frame + 0xC)), gabi::load<s32>((frame + 0x10)));
        goto loop_3;
    }
    if (gabi::load<s32>((frame + 0x8)) == 0x26) {
        gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x8));
        gabi::call<void>(0x020FBCCC, (s32)(frame + 0x44));
        gabi::call<void>(0x020FC080, (s32)(frame + 0x44), 0x1000E28C);
        gabi::call<void>(0x020B7A20, arg0, (s32)(frame + 0x44), (s32)(frame + 0x8));
        gabi::call<void>(0x020FBA7C, (s32)(frame + 0x44), 2);
        gabi::call<void>(0x020FBA7C, (s32)(frame + 0x14), 2);
        return temp_r3;
    }
    if (gabi::load<s32>((frame + 0x8)) == 0xC) {
        gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x8));
        callRet6 = gabi::call<s32>(0x020FBB4C, (s32)(frame + 0x64), 0x1000E2A4);
        gabi::call<void>(0x020B7A20, arg0, callRet6, (s32)(frame + 0x8));
        gabi::call<void>(0x020FBA7C, (s32)(frame + 0x64), 2);
        gabi::call<void>(0x020FBA7C, (s32)(frame + 0x14), 2);
        return temp_r3;
    }
    if (gabi::load<s32>((frame + 0x8)) == 1) {
        gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x8));
        callRet7 = gabi::call<s32>(0x020FBB4C, (s32)(frame + 0x54), 0x1000E2C4);
        gabi::call<void>(0x020B7A20, arg0, callRet7, (s32)(frame + 0x8));
        gabi::call<void>(0x020FBA7C, (s32)(frame + 0x54), 2);
        callRet8 = gabi::call<s32>(0x020FBB4C, (s32)(frame + 0x54), 0x1000E2DC);
        gabi::call<void>(0x020B88E0, arg0, callRet8, (s32)(frame + 0x74));
        gabi::call<void>(0x020FBA7C, (s32)(frame + 0x54), 2);
        gabi::call<void>(0x020FBA7C, (s32)(frame + 0x14), 2);
        return temp_r3;
    }
block_25:
    gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>((frame + 0xC)), gabi::load<s32>((frame + 0x10)));
    goto loop_3;
}

VERIFY(0x020B8960, func_020B8960);
