#include "paintsplash.h"
#include "Class_022B6EE4.h"
#include "g_globals.h"

struct Frame_022B6D54 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_022B6D54(Class_022B6EE4* arg0)
{
    PAINTSPLASH_FUNC(0x022B6D54, void, arg0);
    gabi::Local<Frame_022B6D54> frame;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;

    temp_r4 = (s32)arg0->field_0x0.get();
    if (temp_r4 != 0) {
        gabi::call<void>(0x0233D954, (s32)g_100B5EE4.get(), temp_r4);
        arg0->field_0x0 = 0;
    }
    temp_r4_2 = (s32)arg0->field_0x4.get();
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x0233D954, (s32)g_100B5EE4.get(), temp_r4_2);
        arg0->field_0x4 = 0;
    }
    temp_r4_3 = (s32)arg0->field_0x8.get();
    if (temp_r4_3 != 0) {
        gabi::call<void>(0x0233D954, (s32)g_100B5EE4.get(), temp_r4_3);
        arg0->field_0x8 = 0;
    }
    temp_r4_4 = (s32)arg0->field_0x10.get();
    if (temp_r4_4 != 0) {
        gabi::call<void>(0x02383704, (s32)g_100B5EC8.get(), temp_r4_4, 0);
        arg0->field_0x10 = 0;
    }
    temp_r4_5 = (s32)arg0->field_0xC.get();
    if (temp_r4_5 != 0) {
        gabi::call<void>(0x0233D954, (s32)g_100B5EE4.get(), temp_r4_5);
        arg0->field_0xC = 0;
    }
    if (((s32)arg0->field_0x28.get() | (s32)arg0->field_0x2C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x28) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x2C.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x28.get());
        gabi::call<void>(0x021172C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(gabi::ea(arg0) + 0x28, 0); gabi::store<s32>(gabi::ea(arg0) + 0x2C, 0);
    }
    temp_r4_6 = (s32)arg0->field_0x14.get();
    if (temp_r4_6 != 0) {
        gabi::call<void>(0x0233D954, (s32)g_100B5EE4.get(), temp_r4_6);
        arg0->field_0x14 = 0;
    }
    temp_r4_7 = (s32)arg0->field_0x18.get();
    if (temp_r4_7 != 0) {
        gabi::call<void>(0x0233D954, (s32)g_100B5EE4.get(), temp_r4_7);
        arg0->field_0x18 = 0;
    }
    temp_r4_8 = (s32)arg0->field_0x1C.get();
    if (temp_r4_8 != 0) {
        gabi::call<void>(0x0233D954, (s32)g_100B5EE4.get(), temp_r4_8);
        arg0->field_0x1C = 0;
    }
    temp_r4_9 = (s32)arg0->field_0x20.get();
    if (temp_r4_9 != 0) {
        gabi::call<void>(0x0233D954, (s32)g_100B5EE4.get(), temp_r4_9);
        arg0->field_0x20 = 0;
    }
    temp_r4_10 = (s32)arg0->field_0x24.get();
    if (temp_r4_10 != 0) {
        gabi::call<void>(0x0233D954, (s32)g_100B5EE4.get(), temp_r4_10);
        arg0->field_0x24 = 0;
    }
}

VERIFY(0x022B6D54, func_022B6D54);
