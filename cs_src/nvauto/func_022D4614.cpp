#include "paintsplash.h"

struct Stack8_022D4614 {
    u8 mBytes[0x14];
};

static void func_022D4614(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022D4614, void, arg0, arg1, arg2);
    gabi::Local<Stack8_022D4614> sp8;

    gabi::call<s32>(0x022CB818, (s32)gabi::ea(sp8.get()), arg0, arg1);
    if (gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())) != 0) {
        if (gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())) == 0) {
            gabi::call<s32>(0x02746684, 0x350, arg2);
            return;
        }
        gabi::call<s32>(0x02746684, gabi::load<s32>(gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))) + 0x350, arg2);
    }
}

VERIFY(0x022D4614, func_022D4614);
