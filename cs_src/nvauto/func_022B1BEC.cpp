#include "paintsplash.h"
#include "Class_022B1BEC.h"
#include "g_globals.h"

static void func_022B1BEC(Class_022B1BEC* arg0)
{
    PAINTSPLASH_FUNC(0x022B1BEC, void, arg0);
    s32 temp_r31;
    s32 temp_r3;

    temp_r31 = gabi::call<s32>(0x022D0ADC, (s32)g_100B5EF8.get(), 0);
    gabi::call<void>(0x022BBA94, (s32)arg0->field_0xB0.get(), 0xB, 1);
    gabi::call<void>(0x022BBA94, (s32)arg0->field_0xB0.get(), 0xC, 1);
    if (temp_r31 != 0) {
        gabi::call<void>(0x022BE68C, (s32)arg0->field_0xB0.get(), temp_r31);
        gabi::call<void>(0x022BDF10, (s32)arg0->field_0xB0.get(), temp_r31);
        gabi::call<void>(0x022BDAD4, (s32)arg0->field_0xB0.get(), temp_r31);
        temp_r3 = (s32)arg0->field_0xB0.get();
        if ((s32)gabi::load<u8>(temp_r3 + 0x7849) != 0) {
            gabi::call<void>(0x022BC430, temp_r3, temp_r31);
            gabi::call<void>(0x022BC200, (s32)arg0->field_0xB0.get(), temp_r31);
            gabi::call<void>(0x022BBEC0, (s32)arg0->field_0xB0.get(), temp_r31);
        }
    }
    gabi::call<void>(0x0212E410);
    if ((s32)gabi::load<u8>((s32)arg0->field_0xB0.get() + 0x7849) != 0) {
        gabi::call<void>(0x0212E3E0);
    }
    gabi::call<void>(0x022BF114, (s32)arg0->field_0xB0.get());
    gabi::call<void>(0x025C7A80, (s32)g_100B5F2C.get());
    gabi::call<void>(0x025BEEAC, gabi::load<s32>((s32)g_100B5F2C.get() + 0x358));
}

VERIFY(0x022B1BEC, func_022B1BEC);
