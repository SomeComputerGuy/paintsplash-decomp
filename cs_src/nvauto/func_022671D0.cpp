#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_022671D0 {
    u8 mBytes[0x10];
};

static void func_022671D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022671D0, void, arg0, arg1);
    gabi::Local<Stack8_022671D0> sp8;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02267178, (s32)gabi::ea(sp8.get()), temp_r3);
        gabi::call<s32>(0x02266DCC, arg0, (s32)gabi::ea(sp8.get()), arg1);
    }
}

VERIFY(0x022671D0, func_022671D0);
