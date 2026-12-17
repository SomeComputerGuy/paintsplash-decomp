#include "paintsplash.h"

struct Stack8_02010AA4 {
    u8 mBytes[0x24];
};

static s32 func_02010AA4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02010AA4, s32, arg0, arg1);
    gabi::Local<Stack8_02010AA4> sp8;
    s32 temp_r3;

    gabi::call<s32>(0x0211E278, (s32)gabi::ea(sp8.get()), arg1);
    if (gabi::call<s32>(0x02010A14, arg0, gabi::call<s32>(0x0211E564, (s32)gabi::ea(sp8.get()))) != 0) {
        temp_r3 = gabi::call<s32>(0x0201052C, arg0, gabi::call<s32>(0x0211E564, (s32)gabi::ea(sp8.get())));
        if (temp_r3 < 0) {
            gabi::call<s32>(0x02011918, (s32)gabi::ea(sp8.get()), 1, 0);
            return temp_r3;
        }
        gabi::call<s32>(0x02011918, (s32)gabi::ea(sp8.get()), 1, 0);
        return 1;
    }
    gabi::call<s32>(0x02011918, (s32)gabi::ea(sp8.get()), 1, 0);
    return 0;
}

VERIFY(0x02010AA4, func_02010AA4);
