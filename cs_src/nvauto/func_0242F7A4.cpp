#include "paintsplash.h"

static void func_0242F7A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0242F7A4, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x10046870, 0);
    gabi::store<s32>(arg0 + 0x2C8, temp_r3);
    gabi::call<s32>(0x0262FC28, arg0 + 0x2D0, temp_r3, gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x10046858), 0x10046830);
    gabi::call<s32>(0x026300E0, arg0 + 0x2D0);
    gabi::call<s32>(0x0217FF00, arg0 + 0x440);
    gabi::call<s32>(0x02181AD4, arg0 + 0x440);
}

VERIFY(0x0242F7A4, func_0242F7A4);
