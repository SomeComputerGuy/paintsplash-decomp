#include "paintsplash.h"

static s32 func_020BB7AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BB7AC, s32, arg0);
    gabi::NativeFrame<0x50u> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x2C));
    callRet0 = gabi::call<s32>(0x020B79D0, arg0, (s32)(frame + 0x2C), 0x1000E330);
    if (callRet0 == 0) {
        gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x2C));
    }
    gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x38));
    gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x38));
    gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x14));
    if (gabi::load<s32>((frame + 0x14)) != 0x68 && gabi::load<s32>((frame + 0x14)) != 0x69) {
        gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x14));
    }
    gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x14));
    if (gabi::load<s32>((frame + 0x14)) == 0x5A) {
        gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x14));
    }
    if (gabi::load<s32>((frame + 0x14)) == 0x24) {
        gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x14));
    }
    if (gabi::load<s32>((frame + 0x14)) == 5) {
loop_12:
        gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x20));
        if (gabi::load<s32>((frame + 0x14)) == 5 && gabi::load<s32>((frame + 0x20)) == 0x24) {
            gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x14));
            goto loop_12;
        }
        gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x20));
        callRet1 = gabi::call<s32>(0x020BAD80, arg0, (s32)(frame + 0x14));
        if (callRet1 != 0) {
            goto loop_20;
        }
        goto block_27;
    }
    callRet2 = gabi::call<s32>(0x020B7F10, arg0, gabi::load<s32>((frame + 0x14)));
    if (callRet2 != 0 && gabi::call<s32>(0x020BAD80, arg0, (s32)(frame + 0x14)) != 0) {
loop_20:
        gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x8));
        if (gabi::load<s32>((frame + 0x8)) != 0x2C) {
            if (gabi::load<s32>((frame + 0x8)) != 0x14) {
                if (gabi::load<s32>((frame + 0x8)) == 5) {
                    gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x8));
                    if (gabi::load<s32>((frame + 0x8)) == 0x28) {
                        gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x38));
                        callRet3 = gabi::call<s32>(0x020B79D0, arg0, (s32)(frame + 0x2C), 0x1000E330);
                        if (callRet3 != 0) {
                            gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x2C));
                        }
                        return 1;
                    }
                }
                goto block_27;
            }
            goto loop_20;
        }
        gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x8));
        if (gabi::load<s32>((frame + 0x8)) == 0x2D) {
            goto loop_20;
        }
        goto block_27;
    }
block_27:
    gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x38));
    callRet4 = gabi::call<s32>(0x020B79D0, arg0, (s32)(frame + 0x2C), 0x1000E330);
    if (callRet4 != 0) {
        gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x2C));
    }
    return 0;
}

VERIFY(0x020BB7AC, func_020BB7AC);
