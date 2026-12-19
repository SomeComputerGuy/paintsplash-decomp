#include "paintsplash.h"
#include "g_globals.h"

static void updateWithThreshold_022C18F4(u32 unusedArgR3, u32 argument)
{
    PAINTSPLASH_FUNC(0x022C18F4, void, unusedArgR3, argument);
    u32 first = gabi::call<u32>(0x0226846C, argument);
    f32 saved = gabi::call<f32>(0x0224FE9C, first);
    gabi::call<void>(0x022C4790, argument);
    u32 second = gabi::call<u32>(0x0226846C, argument);
    f32 current = gabi::call<f32>(0x0224FE9C, second); f32 threshold = g_10030CB4.get();
    if (-saved < current * threshold) {
        u32 third = gabi::call<u32>(0x0226846C, argument);
        gabi::call<void>(0x0224FD8C, third);
    }
    gabi::call<void>(0x022C531C, argument);
    u32 result = gabi::call<u32>(0x022C53BC, argument);
    if (result != 0u) {
        gabi::call<void>(0x022C1360, argument, 0x10030CB8u);
    }
}

VERIFY(0x022C18F4, updateWithThreshold_022C18F4);
