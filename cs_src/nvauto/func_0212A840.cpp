#include "paintsplash.h"

struct Stack8_0212A840 {
    u8 mBytes[0x4];
};

struct StackC_0212A840 {
    u8 mBytes[0xC];
};

struct Stack18_0212A840 {
    u8 mBytes[0x4];
};

struct Stack1C_0212A840 {
    u8 mBytes[0xC];
};

static void func_0212A840(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212A840, void, arg0);
    gabi::Local<Stack8_0212A840> sp8;
    gabi::Local<StackC_0212A840> spC;
    gabi::Local<Stack18_0212A840> sp18;
    gabi::Local<Stack1C_0212A840> sp1C;

    if (gabi::load<s32>(arg0 + 0xF4) != 1) {
        gabi::store<s32>(arg0 + 0xF8, 1);
        gabi::store<f32>(arg0 + 0x110, gabi::load<f32>(0x10016C2Cu));
        gabi::store<s32>(gabi::ea(sp8.get()), 0);
        gabi::store<s32>(gabi::ea(spC.get()), 0);
        gabi::store<s32>(arg0 + 0x118, gabi::load<s32>(gabi::ea(sp8.get())));
        gabi::store<s32>(arg0 + 0x11C, gabi::load<s32>(gabi::ea(spC.get())));
        gabi::store<s32>(gabi::ea(sp8.get()), 0);
        gabi::store<s32>(gabi::ea(spC.get()), 0);
        gabi::store<s32>(arg0 + 0x128, gabi::load<s32>(gabi::ea(sp8.get())));
        gabi::store<s32>(arg0 + 0x12C, gabi::load<s32>(gabi::ea(spC.get())));
        gabi::store<s32>(gabi::ea(sp18.get()), 0);
        gabi::store<s32>(gabi::ea(sp1C.get()), 0);
        gabi::store<s32>(arg0 + 0x138, gabi::load<s32>(gabi::ea(sp18.get())));
        gabi::store<s32>(arg0 + 0x13C, gabi::load<s32>(gabi::ea(sp1C.get())));
        gabi::store<s8>(arg0 + 0x32C, (s8)0);
        gabi::store<s8>(arg0 + 0x328, (s8)1);
        gabi::store<s8>(arg0 + 0x329, (s8)0);
        gabi::store<s8>(arg0 + 0x32D, (s8)0);
    }
}

VERIFY(0x0212A840, func_0212A840);
