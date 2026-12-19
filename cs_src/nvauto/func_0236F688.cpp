#include "paintsplash.h"
#include "Class_0236F688.h"
#include "g_globals.h"

struct Stack8_0236F688 {
    u8 mBytes[0x4];
};

struct StackC_0236F688 {
    u8 mBytes[0x4];
};

struct Stack10_0236F688 {
    u8 mBytes[0x4];
};

struct Stack14_0236F688 {
    u8 mBytes[0x4];
};

struct Stack18_0236F688 {
    u8 mBytes[0x10];
};

static void func_0236F688(Class_0236F688* arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x0236F688, void, arg0, farg0, farg1, farg2, farg3);
    gabi::Local<Stack8_0236F688> sp8;
    gabi::Local<StackC_0236F688> spC;
    gabi::Local<Stack10_0236F688> sp10;
    gabi::Local<Stack14_0236F688> sp14;
    gabi::Local<Stack18_0236F688> sp18;

    gabi::store<f32>(gabi::ea(sp10.get()), farg1);
    gabi::store<f32>(gabi::ea(sp8.get()), farg0 - farg2);
    gabi::store<f32>(gabi::ea(spC.get()), farg0);
    gabi::store<f32>(gabi::ea(sp18.get()), arg0->field_0x80.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x9C, (s32)arg0->field_0xC4.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x88, farg3);
    gabi::store<f32>(gabi::ea(sp14.get()), farg1 + farg2);
    arg0->field_0x98 = (s32)((s32)arg0->field_0xC0.get());
    gabi::store<f32>(gabi::ea(arg0) + 0xAC, gabi::load<f32>(gabi::ea(sp14.get())));
    gabi::store<f32>(gabi::ea(arg0) + 0xB0, gabi::load<f32>(gabi::ea(sp18.get())));
    gabi::store<s32>(gabi::ea(arg0) + 0x94, (s32)arg0->field_0xBC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x8C, (s32)arg0->field_0xB4.get());
    gabi::store<f32>(gabi::ea(arg0) + 0xA0, gabi::load<f32>(gabi::ea(sp8.get())));
    gabi::store<f32>(gabi::ea(arg0) + 0xA8, gabi::load<f32>(gabi::ea(sp10.get())));
    gabi::store<f32>(gabi::ea(arg0) + 0xA4, gabi::load<f32>(gabi::ea(spC.get())));
    gabi::store<f32>(gabi::ea(arg0) + 0x84, g_1003AA50.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x90, (s32)arg0->field_0xB8.get());
}

VERIFY(0x0236F688, func_0236F688);
