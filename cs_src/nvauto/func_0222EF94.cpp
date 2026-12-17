#include "paintsplash.h"

struct Stack8_0222EF94 {
    u8 mBytes[0x38];
};

static void func_0222EF94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0222EF94, void, arg0);
    gabi::Local<Stack8_0222EF94> sp8;
    s32 temp_r3;

    if (gabi::call<s32>(0x021F05B4, gabi::load<s32>(arg0 + 8)) == 0 && gabi::call<s32>(0x021F05C4, gabi::load<s32>(arg0 + 8)) != 0) {
        temp_r3 = gabi::call<s32>(0x026B49B8, 0, gabi::call<s32>(0x0222EE98, (s32)gabi::ea(sp8.get()), arg0 + 0xC, arg0));
        gabi::store<s32>(arg0 + 0x24, temp_r3);
        gabi::call<s32>(0x026B8700, temp_r3, 1, 0x0222A5F8);
        gabi::call<s32>(0x026B8700, temp_r3, 2, 0x0222A634);
        gabi::call<s32>(0x0222A7BC, gabi::load<s32>(arg0 + 0x24));
    }
}

VERIFY(0x0222EF94, func_0222EF94);
