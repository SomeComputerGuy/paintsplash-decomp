#include "paintsplash.h"

struct Stack8_02498000 {
    u8 mBytes[0x4];
};

struct StackC_02498000 {
    u8 mBytes[0x4];
};

struct Stack10_02498000 {
    u8 mBytes[0x4];
};

struct Stack14_02498000 {
    u8 mBytes[0x4];
};

struct Stack18_02498000 {
    u8 mBytes[0x4];
};

struct Stack1C_02498000 {
    u8 mBytes[0x4];
};

struct Stack20_02498000 {
    u8 mBytes[0x4];
};

struct Stack24_02498000 {
    u8 mBytes[0x4];
};

struct Stack28_02498000 {
    u8 mBytes[0x4];
};

static void func_02498000(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02498000, void, arg0, farg0, farg1, farg2);
    gabi::Local<Stack8_02498000> sp8;
    gabi::Local<StackC_02498000> spC;
    gabi::Local<Stack10_02498000> sp10;
    gabi::Local<Stack14_02498000> sp14;
    gabi::Local<Stack18_02498000> sp18;
    gabi::Local<Stack1C_02498000> sp1C;
    gabi::Local<Stack20_02498000> sp20;
    gabi::Local<Stack24_02498000> sp24;
    gabi::Local<Stack28_02498000> sp28;
    f32 temp_f0;

    gabi::store<f32>(gabi::ea(spC.get()), farg1);
    gabi::store<f32>(gabi::ea(sp10.get()), farg2);
    gabi::store<f32>(gabi::ea(sp8.get()), farg0);
    gabi::call<s32>(0x02136BD0, (s32)gabi::ea(sp8.get()), (s32)gabi::ea(spC.get()), (s32)gabi::ea(sp10.get()));
    temp_f0 = gabi::load<f32>(0x10054AC0u);
    gabi::store<f32>(gabi::ea(sp28.get()), gabi::load<f32>(gabi::ea(sp10.get())));
    gabi::store<f32>(gabi::ea(sp18.get()), temp_f0);
    gabi::store<f32>(gabi::ea(sp1C.get()), temp_f0);
    gabi::store<f32>(gabi::ea(sp20.get()), gabi::load<f32>(gabi::ea(sp8.get())));
    gabi::store<f32>(gabi::ea(sp14.get()), temp_f0);
    gabi::store<f32>(gabi::ea(sp24.get()), gabi::load<f32>(gabi::ea(spC.get())));
    gabi::call<s32>(0x02362354, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7C) + 0x24), (s32)gabi::ea(sp14.get()), (s32)gabi::ea(sp20.get()));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::store<f32>(arg0, gabi::load<f32>(gabi::ea(sp14.get())));
    gabi::store<f32>(arg0 + 4, gabi::load<f32>(gabi::ea(sp18.get())));
    gabi::store<f32>(arg0 + 8, gabi::load<f32>(gabi::ea(sp1C.get())));
}

VERIFY(0x02498000, func_02498000);
