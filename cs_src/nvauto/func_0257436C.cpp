#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_0257436C {
    u8 mBytes[0x4];
};

struct StackC_0257436C {
    u8 mBytes[0x4];
};

struct Stack10_0257436C {
    u8 mBytes[0x4];
};

struct Stack14_0257436C {
    u8 mBytes[0x4];
};

static void func_0257436C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0257436C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_0257436C> sp8;
    gabi::Local<StackC_0257436C> spC;
    gabi::Local<Stack10_0257436C> sp10;
    gabi::Local<Stack14_0257436C> sp14;
    f32 temp_f0;

    temp_f0 = g_1007E564.get();
    gabi::store<f32>(gabi::ea(sp8.get()), temp_f0);
    gabi::store<f32>(gabi::ea(spC.get()), temp_f0);
    gabi::store<f32>(gabi::ea(sp10.get()), temp_f0);
    gabi::store<f32>(gabi::ea(sp14.get()), temp_f0);
    gabi::call<s32>(0x02301214, (s32)g_100B5F20.get(), (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(arg0, (s32)gabi::load<f32>(gabi::ea(sp8.get())));
    gabi::store<s32>(arg1, (s32)gabi::load<f32>(gabi::ea(spC.get())));
    gabi::store<s32>(arg2, (s32)gabi::load<f32>(gabi::ea(sp10.get())));
    gabi::store<s32>(arg3, (s32)gabi::load<f32>(gabi::ea(sp14.get())));
}

VERIFY(0x0257436C, func_0257436C);
