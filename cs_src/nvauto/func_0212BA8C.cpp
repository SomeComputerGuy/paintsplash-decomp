#include "paintsplash.h"
#include "Class_0212BA8C.h"
#include "g_globals.h"

struct Stack8_0212BA8C {
    u8 mBytes[0x4];
};

struct StackC_0212BA8C {
    u8 mBytes[0xC];
};

struct Stack18_0212BA8C {
    u8 mBytes[0x4];
};

struct Stack1C_0212BA8C {
    u8 mBytes[0xC];
};

static void func_0212BA8C(Class_0212BA8C* arg0)
{
    PAINTSPLASH_FUNC(0x0212BA8C, void, arg0);
    gabi::Local<Stack8_0212BA8C> sp8;
    gabi::Local<StackC_0212BA8C> spC;
    gabi::Local<Stack18_0212BA8C> sp18;
    gabi::Local<Stack1C_0212BA8C> sp1C;

    arg0->field_0xF8 = 0x11;
    gabi::store<s32>(gabi::ea(sp8.get()), 0);
    gabi::store<s32>(gabi::ea(spC.get()), 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x118, gabi::load<s32>(gabi::ea(sp8.get())));
    gabi::store<s32>(gabi::ea(arg0) + 0x11C, gabi::load<s32>(gabi::ea(spC.get())));
    gabi::store<s32>(gabi::ea(sp8.get()), 0);
    gabi::store<s32>(gabi::ea(spC.get()), 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x128, gabi::load<s32>(gabi::ea(sp8.get())));
    gabi::store<s32>(gabi::ea(arg0) + 0x12C, gabi::load<s32>(gabi::ea(spC.get())));
    gabi::store<f32>(gabi::ea(arg0) + 0x110, g_10016C2C.get());
    gabi::store<s8>(gabi::ea(arg0) + 0x328, (s8)1);
    gabi::store<s32>(gabi::ea(sp18.get()), 0);
    gabi::store<s32>(gabi::ea(sp1C.get()), 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x138, gabi::load<s32>(gabi::ea(sp18.get())));
    gabi::store<s32>(gabi::ea(arg0) + 0x13C, gabi::load<s32>(gabi::ea(sp1C.get())));
    gabi::store<s8>(gabi::ea(arg0) + 0x32C, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x329, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x32D, (s8)0);
}

VERIFY(0x0212BA8C, func_0212BA8C);
