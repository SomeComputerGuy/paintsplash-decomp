#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02335184 {
    u8 mBytes[0x4];
};

static void func_02335184(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02335184, void, arg0, arg1);
    gabi::Local<Stack8_02335184> sp8;

    gabi::call<s32>(0x0232B2C4, arg1);
    if (gabi::call<s32>(0x02334F90, arg1, (s32)gabi::ea(sp8.get())) == 2) {
        gabi::call<s32>(0x02334180, (s32)g_100B5178.get(), 5, arg1, 0);
        gabi::call<s32>(0x02321078, arg1, 0, gabi::load<f32>(gabi::ea(sp8.get())));
        gabi::call<s32>(0x0232B1A8, arg1);
    }
}

VERIFY(0x02335184, func_02335184);
