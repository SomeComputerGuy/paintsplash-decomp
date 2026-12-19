#include "paintsplash.h"
#include "Class_0263EC58.h"
#include "g_globals.h"

struct Stack8_0263EC58 {
    u8 mBytes[0x4];
};

struct StackC_0263EC58 {
    u8 mBytes[0x4];
};

struct Stack10_0263EC58 {
    u8 mBytes[0x8];
};

static void func_0263EC58(Class_0263EC58* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0263EC58, void, arg0, arg1, arg2);
    gabi::Local<Stack8_0263EC58> sp8;
    gabi::Local<StackC_0263EC58> spC;
    gabi::Local<Stack10_0263EC58> sp10;

    gabi::store<f32>(gabi::ea(sp8.get()), gabi::load<f32>(arg1));
    gabi::store<f32>(gabi::ea(sp10.get()), gabi::load<f32>(arg1 + 8));
    gabi::store<f32>(gabi::ea(spC.get()), gabi::load<f32>(arg1 + 4) + g_10093294.get());
    gabi::call<s32>(0x02661888, (s32)arg0->field_0x0.get(), (s32)gabi::ea(sp8.get()));
    if (arg2 != 0) {
        gabi::store<f32>(gabi::ea(arg0) + 0x68, gabi::load<f32>(gabi::ea(sp8.get())));
        gabi::store<f32>(gabi::ea(arg0) + 0x70, gabi::load<f32>(gabi::ea(sp10.get())));
        gabi::store<f32>(gabi::ea(arg0) + 0x6C, gabi::load<f32>(gabi::ea(spC.get())));
    }
}

VERIFY(0x0263EC58, func_0263EC58);
