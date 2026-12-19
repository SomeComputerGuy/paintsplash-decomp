#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024B4480 {
    u8 mBytes[0x8];
};

static void func_024B4480(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024B4480, void, arg0);
    gabi::Local<Stack8_024B4480> sp8;

    gabi::store<s8>(gabi::ea(sp8.get()), (s8)arg0);
    if (gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(g_100B5F40.get() + 0x7C) + 0x24), 0x10058BA0) != 0) {
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024B4480, func_024B4480);
