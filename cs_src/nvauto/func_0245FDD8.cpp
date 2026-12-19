#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_0245FDD8 {
    u8 mBytes[0x14];
};

static s32 func_0245FDD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0245FDD8, s32, arg0);
    gabi::Local<Stack8_0245FDD8> sp8;

    gabi::call<s32>(0x021F0D5C, (s32)gabi::ea(sp8.get()), gabi::call<s32>(0x021FDF70));
    gabi::call<s32>(0x0211E4A0, arg0, gabi::load<s32>(gabi::load<u32>(gabi::ea(sp8.get())) + 0x14));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return arg0;
}

VERIFY(0x0245FDD8, func_0245FDD8);
