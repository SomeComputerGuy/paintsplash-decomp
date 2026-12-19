#include "paintsplash.h"
#include "Class_022DE754.h"
#include "g_globals.h"

struct Frame_022DE754 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_022DE754(Class_022DE754* arg0)
{
    PAINTSPLASH_FUNC(0x022DE754, void, arg0);
    gabi::Local<Frame_022DE754> frame;
    s32 temp_r31;
    s32 callRet0;

    temp_r31 = gabi::ea(arg0) + 0x980;
    callRet0 = gabi::call<s32>(0x02114D74, temp_r31);
    if (callRet0 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x980.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r31 + 4));
        gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
    }
}

VERIFY(0x022DE754, func_022DE754);
