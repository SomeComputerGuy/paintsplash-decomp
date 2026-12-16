#include "paintsplash.h"

struct Stack8_0258CBA4 {
    u8 mBytes[0x4];
};

struct StackC_0258CBA4 {
    u8 mBytes[0x4];
};

struct Stack10_0258CBA4 {
    u8 mBytes[0x8];
};

static void func_0258CBA4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0258CBA4, void, arg0, arg1, arg2);
    gabi::Local<Stack8_0258CBA4> sp8;
    gabi::Local<StackC_0258CBA4> spC;
    gabi::Local<Stack10_0258CBA4> sp10;

    gabi::store<s32>(gabi::ea(sp8.get()), arg0);
    gabi::store<s32>(gabi::ea(sp10.get()), arg2);
    gabi::store<s8>(gabi::ea(spC.get()), (s8)arg1);
    gabi::call<s32>(0x02607578, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x02608E54, gabi::load<s32>(0x100B5F78u) + 0x340, 9, 0, gabi::load<f32>(0x10082E94u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0258CBA4, func_0258CBA4);
