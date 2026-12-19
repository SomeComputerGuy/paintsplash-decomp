#include "paintsplash.h"

struct Frame_020C1324 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x10];
};

static s32 func_020C1324(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020C1324, s32, arg0);
    gabi::Local<Frame_020C1324> frame;
    s32 temp_r3;
    s32 var_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 7);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x28) {
            gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp30), 0x1000E77C);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp30), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp30), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp30), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp30), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp30), 2);
        } else {
            gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(gabi::ea(frame.get()->spC)));
            gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
            gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
            gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
loop_9:
            if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
loop_10:
                gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x28) {
                    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x29) {
                        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 1) {
                            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x26) {
                                gabi::store<u8>(arg0 + 1, 0u);
                                gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                                if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x29) {
                                    goto block_5;
                                }
                                goto block_6;
                            }
                            goto loop_10;
                        }
                        callRet0 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp14), 0x1000E7A0);
                        gabi::call<void>(0x020B7A20, arg0, callRet0, (s32)gabi::ea(frame.get()->sp8));
                        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                        callRet1 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp14), 0x1000E780);
                        gabi::call<void>(0x020B88E0, arg0, callRet1, (s32)gabi::ea(frame.get()->sp24));
                        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                    } else {
                        gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
                        gabi::store<u8>(arg0 + 1, 0u);
                        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x29) {
                            goto block_5;
                        }
                        goto block_6;
                    }
                } else {
                    var_r30 = 1;
loop_17:
                    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x28) {
                        var_r30 += 1;
                    }
                    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x29) {
                        var_r30 -= 1;
                    }
                    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 1) {
                        if (var_r30 <= 0) {
                            gabi::store<u8>(arg0 + 1, 0u);
                            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x29) {
                                goto block_5;
                            }
                            goto block_6;
                        }
                        goto loop_17;
                    }
                    gabi::store<u8>(arg0 + 1, 0u);
                    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x29) {
                        goto block_5;
                    }
                    goto block_6;
                }
            } else {
                gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x29) {
block_5:
                    gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
                } else {
block_6:
                    gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
                    callRet2 = gabi::call<s32>(0x020BBF30, arg0);
                    if (callRet2 != 0) {
                        callRet3 = gabi::call<s32>(0x020BE298, arg0, 0, 0);
                        gabi::call<void>(0x020F95C0, temp_r3, callRet3);
                    } else {
                        callRet4 = gabi::call<s32>(0x020C116C, arg0);
                        gabi::call<void>(0x020F95C0, temp_r3, callRet4);
                    }
                    goto loop_9;
                }
            }
        }
    }
    return temp_r3;
}

VERIFY(0x020C1324, func_020C1324);
