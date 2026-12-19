#include "paintsplash.h"
#include "Class_026F5454.h"

struct Frame_026F5454 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x1];
    u8 sp11[0x3];
    u8 sp14[0x10];
};

static void func_026F5454(Class_026F5454* arg0)
{
    PAINTSPLASH_FUNC(0x026F5454, void, arg0);
    gabi::Local<Frame_026F5454> frame;
    s32 temp_r6;
    u8 temp_r8;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r8 = arg0->mPrepareState.get();
    if (temp_r8 != 1) {
        if (temp_r8 != 2) {
            if ((s32)arg0->field_0x1AC.get() > 0) {
                arg0->field_0x1AC = (s32)((s32)arg0->field_0x1AC.get() - 1);
                return;
            }
            goto block_10;
        }
        goto block_6;
    }
    callRet0 = gabi::call<s32>(0x026F3868, gabi::ea(arg0));
    if (callRet0 != 0) {
        gabi::call<void>(0x026F3914, (s32)arg0->field_0x1F0.get(), gabi::ea(arg0) + 0x1F4);
block_6:
        callRet1 = gabi::call<s32>(0x026F39D4, (s32)arg0->field_0x1F0.get());
        if (callRet1 != 0) {
            temp_r6 = (s32)arg0->field_0x1F0.get();
            if ((s32)gabi::load<u8>(temp_r6 + 0x5C) != 0) {
                gabi::store<s8>(gabi::ea(frame.get()->sp11), (s8)0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s8>(gabi::ea(frame.get()->sp10), (s8)0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r6 + 0x50)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r6 + 0x54));
                gabi::call<void>(0x026F3A70, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                if ((s32)arg0->field_0x1AC.get() > 0) {
                    arg0->field_0x1AC = (s32)((s32)arg0->field_0x1AC.get() - 1);
                    return;
                }
block_10:
                if ((s32)arg0->mActive.get() != 0 && (s32)arg0->field_0x25.get() != 0) {
                    if ((s32)arg0->field_0x26.get() == 0) {
                        if ((s32)arg0->field_0x190.get() != 0) {
                            if ((s32)arg0->field_0x1D4.get() == 0) {
                                gabi::call<void>(0x026F2FF0, gabi::ea(arg0));
                                return;
                            }
                            goto block_18;
                        }
                        callRet2 = gabi::call<s32>(0x026F5264, gabi::ea(arg0));
                        if (callRet2 == 0) {
                            gabi::call<void>(0x026F2FF0, gabi::ea(arg0));
                            return;
                        }
                        goto block_18;
                    }
block_18:
                    gabi::call<void>(0x026F3058, gabi::ea(arg0));
                }
            } else {
                gabi::call<void>(0x026F2FF0, gabi::ea(arg0));
            }
        }
    }
}

VERIFY(0x026F5454, func_026F5454);
