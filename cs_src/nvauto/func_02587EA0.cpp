#include "paintsplash.h"

struct Stack8_02587EA0 {
    u8 mBytes[0x14];
};

static s32 func_02587EA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02587EA0, s32, arg0);
    gabi::Local<Stack8_02587EA0> sp8;
    s32 temp_r31;

    gabi::call<s32>(0x025E4910, (s32)gabi::ea(sp8.get()), gabi::load<s32>(0x100B5F7Cu), 0);
    temp_r31 = gabi::call<s32>(0x024385B8, gabi::load<s32>(0x100B5F68u), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x02587EA0, func_02587EA0);
