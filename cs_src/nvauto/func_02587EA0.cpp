#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02587EA0 {
    u8 mBytes[0x14];
};

static s32 func_02587EA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02587EA0, s32, arg0);
    gabi::Local<Stack8_02587EA0> sp8;
    s32 temp_r31;

    gabi::call<s32>(0x025E4910, (s32)gabi::ea(sp8.get()), (s32)g_100B5F7C.get(), 0);
    temp_r31 = gabi::call<s32>(0x024385B8, (s32)g_100B5F68.get(), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x02587EA0, func_02587EA0);
