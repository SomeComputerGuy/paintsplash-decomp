#include "paintsplash.h"
#include "Class_022E81D0.h"
#include "g_globals.h"

struct Frame_022E81D0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_022E81D0(Class_022E81D0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E81D0, void, arg0, arg1);
    gabi::Local<Frame_022E81D0> frame;
    s32 temp_r28;

    temp_r28 = gabi::ea(arg0) + 0xB98;
    if (((s32)arg0->field_0xB98.get() | (s32)arg0->field_0xB9C.get()) != 0 && gabi::call<s32>(0x02414A40, temp_r28) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r28 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0xB98.get());
        gabi::call<void>(0x021172C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
        arg0->field_0xB98 = 0;
        gabi::store<s32>(temp_r28 + 4, 0);
    }
    if (arg1 != 0 && (gabi::load<s32>(temp_r28 + 8) | gabi::load<s32>(temp_r28 + 0xC)) != 0 && gabi::call<s32>(0x02414A40, temp_r28 + 8) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r28 + 0xC)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r28 + 8));
        gabi::call<void>(0x021172C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10));
        gabi::store<s32>(temp_r28 + 8, 0); gabi::store<s32>(temp_r28 + 0xC, 0);
    }
}

VERIFY(0x022E81D0, func_022E81D0);
