#include "paintsplash.h"
#include "Class_10036FB4.h"
#include "g_globals.h"

struct Frame_0231407C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0231407C(Class_10036FB4* arg0)
{
    PAINTSPLASH_FUNC(0x0231407C, void, arg0);
    gabi::Local<Frame_0231407C> frame;
    s32 temp_r30;
    s32 callRet0;

    temp_r30 = gabi::ea(arg0) + 0xFF0;
    callRet0 = gabi::call<s32>(0x02114D74, temp_r30);
    if (callRet0 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r30 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0xFF0.get());
        gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
        arg0->field_0xFF0 = 0;
        gabi::store<s32>(temp_r30 + 4, 0);
    }
    arg0->field_0xFF8 = -1;
}

VERIFY(0x0231407C, func_0231407C);
