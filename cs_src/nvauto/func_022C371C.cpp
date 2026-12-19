#include "paintsplash.h"
#include "Class_10031340.h"
#include "g_globals.h"

struct Frame_022C371C {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_022C371C(Class_10031340* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C371C, void, arg0, arg1);
    gabi::Local<Frame_022C371C> frame;
    s32 temp_r31;
    u32 temp_r3;
    s32 callRet0;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = arg0->field_0x9AC.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x974, 0x10031340);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x2C), temp_r3, gabi::ea(arg0));
        temp_r31 = gabi::ea(arg0) + 0x9C0;
        callRet0 = gabi::call<s32>(0x02414A40, temp_r31);
        if (callRet0 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x9C0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r31 + 4));
            gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
        }
        gabi::call<void>(0x022C36DC, gabi::ea(arg0), 1);
        gabi::call<void>(0x022544E0, gabi::ea(arg0) + 0x9C8, 2);
        gabi::call<void>(0x0225F6B4, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x022C371C, func_022C371C);
