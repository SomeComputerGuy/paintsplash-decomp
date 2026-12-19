#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_023272EC {
    u8 mBytes[0x10];
};

static void func_023272EC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023272EC, void, arg0, arg1);
    gabi::Local<Stack8_023272EC> sp8;

    if (gabi::call<s32>(0x023271F8, arg0) != 0) {
        gabi::call<s32>(0x02327238, arg0);
    }
    if (arg1 != 0) {
        gabi::call<s32>(0x02326F7C, arg0, 0xA);
        gabi::call<s32>(0x02264740, arg0);
        gabi::call<s32>(0x02264F78, arg0);
        gabi::call<s32>(0x02267178, (s32)gabi::ea(sp8.get()), arg1);
        gabi::call<s32>(0x0226DCAC, arg0 + 0xBE0, (s32)gabi::ea(sp8.get()));
        gabi::call<s32>(0x0226494C, arg0, 7);
        gabi::call<s32>(0x02267178, (s32)gabi::ea(sp8.get()), arg0);
        gabi::call<s32>(0x02267328, arg1, (s32)gabi::ea(sp8.get()), 0x10038060, 1, 0);
        gabi::call<s32>(0x022526E4, gabi::call<s32>(0x02264DE4, arg1), g_10038010.get());
    }
}

VERIFY(0x023272EC, func_023272EC);
