#include "paintsplash.h"

static s32 func_020BDA28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BDA28, s32, arg0);
    gabi::NativeFrame<0x40u> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0xE);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x20));
        gabi::store<s32>((frame + 0x1C), gabi::load<s32>((frame + 0x28)));
        gabi::store<s32>((frame + 0x18), gabi::load<s32>((frame + 0x24)));
        gabi::store<s32>((frame + 0x14), gabi::load<s32>((frame + 0x20)));
        callRet0 = gabi::call<s32>(0x020B7F50, arg0, (s32)(frame + 0x14));
        if (callRet0 != 0 && gabi::call<s32>(0x020BAD80, arg0, (s32)(frame + 0x14)) != 0 && (gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x14)), gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x2C)), gabi::load<s32>((frame + 0x14)) == 0x25 != 0) && gabi::load<s32>((frame + 0x2C)) == 0x28) {
            gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x20));
            callRet1 = gabi::call<s32>(0x020B8254, arg0, 0, 0, 0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet1);
            gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x14));
            callRet2 = gabi::call<s32>(0x020BC294, arg0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet2);
        } else {
            gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x20));
            callRet3 = gabi::call<s32>(0x020BD760, arg0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet3);
            if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
loop_7:
                gabi::call<void>(0x020B78A4, arg0, (s32)(frame + 0x8));
                gabi::call<void>(0x020B79FC, arg0, (s32)(frame + 0x8));
                callRet4 = gabi::call<s32>(0x020BD8E0, arg0, gabi::load<s32>((frame + 0x8)));
                if (callRet4 != 0) {
                    callRet5 = gabi::call<s32>(0x020BD948, arg0);
                    gabi::call<void>(0x020F95C0, temp_r3, callRet5);
                    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                        callRet6 = gabi::call<s32>(0x020BD760, arg0);
                        gabi::call<void>(0x020F95C0, temp_r3, callRet6);
                        if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                            goto loop_7;
                        }
                    }
                }
            }
        }
    }
    return temp_r3;
}

VERIFY(0x020BDA28, func_020BDA28);
