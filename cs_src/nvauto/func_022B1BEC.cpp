#include "paintsplash.h"

static void func_022B1BEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B1BEC, void, arg0);
    s32 temp_r31;
    s32 temp_r3;

    temp_r31 = gabi::call<s32>(0x022D0ADC, gabi::load<s32>(0x100B5EF8u), 0);
    gabi::call<void>(0x022BBA94, gabi::load<s32>(arg0 + 0xB0), 0xB, 1);
    gabi::call<void>(0x022BBA94, gabi::load<s32>(arg0 + 0xB0), 0xC, 1);
    if (temp_r31 != 0) {
        gabi::call<void>(0x022BE68C, gabi::load<s32>(arg0 + 0xB0), temp_r31);
        gabi::call<void>(0x022BDF10, gabi::load<s32>(arg0 + 0xB0), temp_r31);
        gabi::call<void>(0x022BDAD4, gabi::load<s32>(arg0 + 0xB0), temp_r31);
        temp_r3 = gabi::load<s32>(arg0 + 0xB0);
        if ((s32)gabi::load<u8>(temp_r3 + 0x7849) != 0) {
            gabi::call<void>(0x022BC430, temp_r3, temp_r31);
            gabi::call<void>(0x022BC200, gabi::load<s32>(arg0 + 0xB0), temp_r31);
            gabi::call<void>(0x022BBEC0, gabi::load<s32>(arg0 + 0xB0), temp_r31);
        }
    }
    gabi::call<void>(0x0212E410);
    if ((s32)gabi::load<u8>(gabi::load<s32>(arg0 + 0xB0) + 0x7849) != 0) {
        gabi::call<void>(0x0212E3E0);
    }
    gabi::call<void>(0x022BF114, gabi::load<s32>(arg0 + 0xB0));
    gabi::call<void>(0x025C7A80, gabi::load<s32>(0x100B5F2Cu));
    gabi::call<void>(0x025BEEAC, gabi::load<s32>(gabi::load<s32>(0x100B5F2Cu) + 0x358));
}

VERIFY(0x022B1BEC, func_022B1BEC);
