#include "paintsplash.h"
#include "Class_10032C30.h"
#include "g_globals.h"

struct Frame_022D7294 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_022D7294(Class_10032C30* arg0)
{
    PAINTSPLASH_FUNC(0x022D7294, void, arg0);
    gabi::Local<Frame_022D7294> frame;
    s32 temp_r30;

    temp_r30 = gabi::ea(arg0) + 0x9F0;
    if (((s32)arg0->field_0x9F0.get() | (s32)arg0->field_0x9F4.get()) != 0 && gabi::call<s32>(0x02414A40, temp_r30) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r30 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x9F0.get());
        gabi::call<void>(0x0211CCE0, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x9F0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r30 + 4));
        gabi::call<void>(0x021172C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10));
        arg0->field_0x9F0 = 0;
        gabi::store<s32>(temp_r30 + 4, 0);
    }
}

VERIFY(0x022D7294, func_022D7294);
