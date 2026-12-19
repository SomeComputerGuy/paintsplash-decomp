#include "paintsplash.h"
#include "Class_020BDA28.h"

struct Frame_020BD760 {
    u8 sp8[0xC];
    u8 sp14[0xC];
};

static s32 func_020BD760(Class_020BDA28* arg0)
{
    PAINTSPLASH_FUNC(0x020BD760, s32, arg0);
    gabi::Local<Frame_020BD760> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;

    temp_r3 = gabi::call<s32>(0x020B7828, gabi::ea(arg0), 0xF);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020B79FC, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
        callRet0 = gabi::call<s32>(0x020BC598, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        if (callRet0 != 0) {
            callRet1 = gabi::call<s32>(0x020BC5E8, gabi::ea(arg0));
            gabi::call<void>(0x020F95C0, temp_r3, callRet1);
            if ((s32)arg0->field_0x1.get() == 0) {
loop_3:
                gabi::call<void>(0x020B78A4, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020B79FC, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                callRet2 = gabi::call<s32>(0x020BC598, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                if (callRet2 == 0) {
                    callRet3 = gabi::call<s32>(0x020BD108, gabi::ea(arg0));
                    gabi::call<void>(0x020F95C0, temp_r3, callRet3);
                    if ((s32)arg0->field_0x1.get() != 0) {
                        return temp_r3;
                    }
                    goto loop_10;
                }
                callRet4 = gabi::call<s32>(0x020BC5E8, gabi::ea(arg0));
                gabi::call<void>(0x020F95C0, temp_r3, callRet4);
                if ((s32)arg0->field_0x1.get() != 0) {
                    return temp_r3;
                }
                goto loop_3;
            }
            return temp_r3;
        }
        callRet5 = gabi::call<s32>(0x020BD108, gabi::ea(arg0));
        gabi::call<void>(0x020F95C0, temp_r3, callRet5);
        if ((s32)arg0->field_0x1.get() != 0) {
            return temp_r3;
        }
loop_10:
        gabi::call<void>(0x020B78A4, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp14));
        gabi::call<void>(0x020B79FC, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp14));
        callRet6 = gabi::call<s32>(0x020BD508, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp14)));
        if (callRet6 != 0) {
            callRet7 = gabi::call<s32>(0x020BD538, gabi::ea(arg0));
            gabi::call<void>(0x020F95C0, temp_r3, callRet7);
            if ((s32)arg0->field_0x1.get() != 0) {
                return temp_r3;
            }
            goto loop_10;
        }
        return temp_r3;
    }
    return temp_r3;
}

VERIFY(0x020BD760, func_020BD760);
