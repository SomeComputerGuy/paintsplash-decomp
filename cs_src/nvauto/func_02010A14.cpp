#include "paintsplash.h"

struct Stack8_02010A14 {
    u8 mBytes[0x24];
};

static s32 func_02010A14(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02010A14, s32, arg0, arg1);
    gabi::Local<Stack8_02010A14> sp8;

    gabi::call<s32>(0x0211E278, (s32)gabi::ea(sp8.get()), arg1);
    if (gabi::call<s32>(0x02012B78, arg0 + 0xB0, (s32)gabi::ea(sp8.get())) != gabi::load<u32>(arg0 + 0xB4)) {
        gabi::call<s32>(0x02011918, (s32)gabi::ea(sp8.get()), 1, 0);
        return 0;
    }
    gabi::call<s32>(0x020130D0, arg0 + 0xB0, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x02011918, (s32)gabi::ea(sp8.get()), 1, 0);
    return 1;
}

VERIFY(0x02010A14, func_02010A14);
