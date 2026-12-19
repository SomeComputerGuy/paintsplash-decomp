#include "paintsplash.h"
#include "Class_022DE6C8.h"
#include "g_globals.h"

struct Frame_022DE6C8 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_022DE6C8(Class_022DE6C8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DE6C8, void, arg0, arg1);
    gabi::Local<Frame_022DE6C8> frame;
    s32 temp_r29;

    temp_r29 = gabi::ea(arg0) + 0x980;
    if (((s32)arg0->field_0x980.get() | (s32)arg0->field_0x984.get()) != 0 && gabi::call<s32>(0x02414A40, temp_r29) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r29 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x980.get());
        gabi::call<void>(0x0211D010, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
        arg0->field_0xC60 = (s8)((s8)arg1);
    }
}

VERIFY(0x022DE6C8, func_022DE6C8);
