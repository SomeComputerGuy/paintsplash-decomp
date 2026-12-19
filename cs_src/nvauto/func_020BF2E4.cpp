#include "paintsplash.h"

struct Frame_020BF2E4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x10];
    u8 sp34[0x10];
    u8 sp44[0x4];
    u8 sp48[0x4];
    u8 sp4C[0x4];
    u8 sp50[0x10];
    u8 sp60[0x10];
};

static s32 func_020BF2E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BF2E4, s32, arg0);
    gabi::Local<Frame_020BF2E4> frame;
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

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x28);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x6A) {
            gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
            callRet0 = gabi::call<s32>(0x020B7BCC, arg0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet0);
            if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
            } else {
                goto block_5;
            }
        } else {
            callRet1 = gabi::call<s32>(0x020FDB00, 0x6A);
            gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), callRet1);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            callRet2 = gabi::call<s32>(0x020B7BCC, arg0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet2);
            if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
block_5:
                gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x28) {
                    gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
                    gabi::store<s32>(gabi::ea(frame.get()->sp4C), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
                    gabi::store<s32>(gabi::ea(frame.get()->sp48), gabi::load<s32>(gabi::ea(frame.get()->spC)));
                    gabi::store<s32>(gabi::ea(frame.get()->sp44), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                    callRet3 = gabi::call<s32>(0x020BF5DC, arg0, 1);
                    gabi::call<void>(0x020F95C0, temp_r3, callRet3);
                    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
                    } else {
                        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x29) {
                            gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
                        } else if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 1) {
                            callRet4 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp60), 0x1000E68C);
                            gabi::call<void>(0x020B7A20, arg0, callRet4, (s32)gabi::ea(frame.get()->sp8));
                            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp60), 2);
                            callRet5 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp50), 0x1000E674);
                            gabi::call<void>(0x020B88E0, arg0, callRet5, (s32)gabi::ea(frame.get()->sp44));
                            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp50), 2);
                        } else {
                            callRet6 = gabi::call<s32>(0x020FDB00, 0x29);
                            gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp34), callRet6);
                            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp8));
                            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp34), 2);
                            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp8));
                            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp34), (s32)gabi::ea(frame.get()->sp8));
                            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp34), 2);
                            callRet7 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp50), 0x1000E674);
                            gabi::call<void>(0x020B88E0, arg0, callRet7, (s32)gabi::ea(frame.get()->sp44));
                            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp50), 2);
                        }
                    }
                } else {
                    callRet8 = gabi::call<s32>(0x020FDB00, 0x28);
                    gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp24), callRet8);
                    gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
                    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
                    gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
                    gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp24), (s32)gabi::ea(frame.get()->sp8));
                    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
                }
            }
        }
    }
    return temp_r3;
}

VERIFY(0x020BF2E4, func_020BF2E4);
