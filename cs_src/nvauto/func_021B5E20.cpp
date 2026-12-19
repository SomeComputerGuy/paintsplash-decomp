#include "paintsplash.h"
#include "Class_021B5E20.h"

struct Frame_021B5E20 {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static void func_021B5E20(Class_021B5E20* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021B5E20, void, arg0, arg1, arg2);
    gabi::Local<Frame_021B5E20> frame;
    s32 callRet0;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg1) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, arg1);
        gabi::call<void>(0x021348B0, callRet0);
        gabi::call<void>(0x021AE944, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8), arg2);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
            gabi::store<s32>(gabi::ea(arg0) + 0x3448, -1);
            gabi::store<s32>(gabi::ea(arg0) + 0x3428, gabi::load<s32>(arg1));
            gabi::store<s32>(gabi::ea(arg0) + 0x342C, gabi::load<s32>(arg1 + 4));
            gabi::store<s32>(gabi::ea(arg0) + 0x3438, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(gabi::ea(arg0) + 0x343C, gabi::load<s32>(gabi::ea(frame.get()->spC)));
        }
    }
}

VERIFY(0x021B5E20, func_021B5E20);
