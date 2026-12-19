#include "paintsplash.h"
#include "Class_0225BB98.h"
#include "g_globals.h"

struct Frame_0225BB98 {
    u8 sp8[0x104];
};

static void func_0225BB98(Class_0225BB98* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0225BB98, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0225BB98> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x1002A638);
    callRet0 = gabi::call<s32>(0x0233D358, (s32)g_100B5EE4.get(), (s32)gabi::ea(frame.get()->sp8), 0x3C5, 0x1012A5DC);
    gabi::store<s32>(gabi::ea(arg0) + 0x23C, callRet0);
    if (arg3 == 0) {
        gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x1002A638);
        callRet1 = gabi::call<s32>(0x0233D358, (s32)g_100B5EE4.get(), (s32)gabi::ea(frame.get()->sp8), 0x3C5, 0x1012A5DC);
        gabi::store<s32>(gabi::ea(arg0) + 0x240, callRet1);
    }
}

VERIFY(0x0225BB98, func_0225BB98);
