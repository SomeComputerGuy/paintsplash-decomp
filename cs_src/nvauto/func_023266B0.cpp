#include "paintsplash.h"

struct Stack8_023266B0 {
    u8 mBytes[0xC];
};

static void func_023266B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023266B0, void, arg0, arg1);
    gabi::Local<Stack8_023266B0> sp8;
    s32 var_r27;
    s32 var_r28;
    s32 var_r29;

    if ((s32)gabi::load<u8>(arg0 + 0x84) != 0 || gabi::call<s32>(0x0231C808, arg1) == 0 && gabi::call<s32>(0x0231D034, arg1) == 0) {
        var_r27 = 0;
        var_r28 = 0x20;
        var_r29 = 0;
        do {
            if (gabi::load<s32>(arg0 + var_r29) != 0) {
                gabi::call<s32>(0x02263C60, (s32)gabi::ea(sp8.get()), arg1);
                if (gabi::call<s32>(0x023266A8, gabi::load<s32>(arg0 + var_r29), (s32)gabi::ea(sp8.get())) != 0) {
                    gabi::store<s32>(arg0 + 0x80, var_r27);
                }
            }
            var_r28 -= 1;
            var_r27 += 1;
            var_r29 += 4;
        } while (var_r28 != 0);
    }
}

VERIFY(0x023266B0, func_023266B0);
