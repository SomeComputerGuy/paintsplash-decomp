#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024B4700 {
    u8 mBytes[0x8];
};

static void func_024B4700(f32 farg0)
{
    PAINTSPLASH_FUNC(0x024B4700, void, farg0);
    gabi::Local<Stack8_024B4700> sp8;
    s32 temp_r3;

    gabi::store<f32>(gabi::ea(sp8.get()), farg0);
    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(g_100B5F40.get() + 0x7C) + 0x24), 0x10058BE8);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0236C598, temp_r3, (s32)gabi::ea(sp8.get()));
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024B4700, func_024B4700);
