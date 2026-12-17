#include "paintsplash.h"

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

static void func_0236F688(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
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
    gabi::store<f32>(gabi::ea(sp18.get()), gabi::load<f32>(arg0 + 0x80));
    gabi::store<s32>(arg0 + 0x9C, gabi::load<s32>(arg0 + 0xC4));
    gabi::store<f32>(arg0 + 0x88, farg3);
    gabi::store<f32>(gabi::ea(sp14.get()), farg1 + farg2);
    gabi::store<s32>(arg0 + 0x98, gabi::load<s32>(arg0 + 0xC0));
    gabi::store<f32>(arg0 + 0xAC, gabi::load<f32>(gabi::ea(sp14.get())));
    gabi::store<f32>(arg0 + 0xB0, gabi::load<f32>(gabi::ea(sp18.get())));
    gabi::store<s32>(arg0 + 0x94, gabi::load<s32>(arg0 + 0xBC));
    gabi::store<s32>(arg0 + 0x8C, gabi::load<s32>(arg0 + 0xB4));
    gabi::store<f32>(arg0 + 0xA0, gabi::load<f32>(gabi::ea(sp8.get())));
    gabi::store<f32>(arg0 + 0xA8, gabi::load<f32>(gabi::ea(sp10.get())));
    gabi::store<f32>(arg0 + 0xA4, gabi::load<f32>(gabi::ea(spC.get())));
    gabi::store<f32>(arg0 + 0x84, gabi::load<f32>(0x1003AA50u));
    gabi::store<s32>(arg0 + 0x90, gabi::load<s32>(arg0 + 0xB8));
}

VERIFY(0x0236F688, func_0236F688);
