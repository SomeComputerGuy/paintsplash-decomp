#include "paintsplash.h"

struct Stack8_024B44E0 {
    u8 mBytes[0xC];
};

struct Stack14_024B44E0 {
    u8 mBytes[0x4];
};

struct Stack18_024B44E0 {
    u8 mBytes[0x4];
};

static void func_024B44E0()
{
    PAINTSPLASH_FUNC(0x024B44E0, void);
    gabi::Local<Stack8_024B44E0> sp8;
    gabi::Local<Stack14_024B44E0> sp14;
    gabi::Local<Stack18_024B44E0> sp18;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7C) + 0x24), 0x10058BB4);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02370D28, temp_r3, (s32)gabi::ea(sp8.get()));
        gabi::call<s32>(0x02370D44, temp_r3, (s32)gabi::ea(sp8.get()));
        gabi::call<s32>(0x02370D60, temp_r3, (s32)gabi::ea(sp14.get()));
        gabi::store<f32>(gabi::ea(sp18.get()), gabi::load<f32>(0x10058B40u));
        gabi::call<s32>(0x02370D6C, temp_r3, (s32)gabi::ea(sp14.get()), (s32)gabi::ea(sp18.get()));
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024B44E0, func_024B44E0);
