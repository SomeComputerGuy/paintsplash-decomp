#include "paintsplash.h"

struct Stack8_020BDDFC {
    u8 mBytes[0x10];
};

static s32 func_020BDDFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BDDFC, s32, arg0);
    gabi::Local<Stack8_020BDDFC> sp8;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x1A);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020BDBC4, arg0));
        if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
            gabi::call<s32>(0x020B78A4, arg0, (s32)gabi::ea(sp8.get()));
            if (gabi::call<s32>(0x020BDCF4, gabi::call<s32>(0x020B79FC, arg0, (s32)gabi::ea(sp8.get())), gabi::load<s32>(gabi::ea(sp8.get()))) != 0) {
                gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020BDD1C, arg0));
                if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                    gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020BDDFC, arg0));
                }
            }
        }
    }
    return temp_r3;
}

VERIFY(0x020BDDFC, func_020BDDFC);
