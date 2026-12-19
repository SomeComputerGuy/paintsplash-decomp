#include "paintsplash.h"
#include "Class_021C15DC.h"

struct Frame_021C15DC {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static void func_021C15DC(Class_021C15DC* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021C15DC, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_021C15DC> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg1) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, arg1);
        gabi::call<void>(0x021348B0, callRet0);
        gabi::call<void>(0x021AE944, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8), arg2);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
            callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
            temp_r3 = gabi::call<s32>(0x021349C0, callRet1);
            callRet2 = gabi::call<s32>(0x021C106C, temp_r3, arg3);
            gabi::store<s32>(gabi::ea(arg0) + 0x3090, callRet2);
            gabi::store<s32>(gabi::ea(arg0) + 0x3070, gabi::load<s32>(arg1));
            gabi::store<s32>(gabi::ea(arg0) + 0x3074, gabi::load<s32>(arg1 + 4));
            gabi::store<s32>(gabi::ea(arg0) + 0x3080, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(gabi::ea(arg0) + 0x3084, gabi::load<s32>(gabi::ea(frame.get()->spC))); gabi::store<s8>(gabi::ea(arg0) + 0x3094, (s8)arg4);
            gabi::store<s32>(temp_r3 + 0x120, gabi::load<s32>(temp_r3 + 0x120) | 4);
        }
    }
}

VERIFY(0x021C15DC, func_021C15DC);
