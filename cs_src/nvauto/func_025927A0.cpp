#include "paintsplash.h"
#include "Class_025927A0.h"
#include "g_globals.h"

struct Stack8_025927A0 {
    u8 mBytes[0x4];
};

struct StackC_025927A0 {
    u8 mBytes[0x4];
};

struct Stack10_025927A0 {
    u8 mBytes[0x8];
};

static void func_025927A0(Class_025927A0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025927A0, void, arg0, arg1);
    gabi::Local<Stack8_025927A0> sp8;
    gabi::Local<StackC_025927A0> spC;
    gabi::Local<Stack10_025927A0> sp10;
    f32 temp_f0;
    f32 temp_r9;
    u32 temp_r3;

    if (arg1 == 0x28) {
        temp_f0 = g_10083AEC.get();
        gabi::store<f32>(gabi::ea(arg0) + 8, temp_f0);
        gabi::store<f32>(gabi::ea(arg0), temp_f0);
        gabi::store<f32>(gabi::ea(arg0) + 4, temp_f0);
        return;
    }
    temp_r3 = (u32)gabi::call<s32>(0x02662048, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x14), arg1);
    gabi::store<f32>(gabi::ea(sp8.get()), gabi::load<f32>(temp_r3 + 4));
    gabi::store<f32>(gabi::ea(spC.get()), gabi::load<f32>(temp_r3 + 8));
    temp_r9 = gabi::load<f32>(temp_r3 + 0xC);
    gabi::store<f32>(gabi::ea(sp10.get()), temp_r9);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::store<f32>(gabi::ea(arg0), gabi::load<f32>(gabi::ea(sp8.get())));
    gabi::store<f32>(gabi::ea(arg0) + 8, temp_r9);
    gabi::store<f32>(gabi::ea(arg0) + 4, gabi::load<f32>(gabi::ea(spC.get())));
}

VERIFY(0x025927A0, func_025927A0);
