#include "paintsplash.h"
#include "Class_022B1CF0.h"
#include "g_globals.h"

static void func_022B1CF0(Class_022B1CF0* arg0)
{
    PAINTSPLASH_FUNC(0x022B1CF0, void, arg0);
    s32 temp_r3;
    u32 temp_r12;

    temp_r3 = gabi::call<s32>(0x022D0ADC, (s32)g_100B5EF8.get(), 0);
    temp_r12 = arg0->field_0xB0.get();
    if (temp_r3 != 0) {
        if ((s32)gabi::load<u8>(temp_r12 + 0x7849) != 0) {
            gabi::call<s32>(0x022BC27C, (s32)temp_r12, temp_r3);
            gabi::call<s32>(0x022BBF48, (s32)arg0->field_0xB0.get(), temp_r3);
        }
        gabi::call<s32>(0x022BDB9C, (s32)arg0->field_0xB0.get(), temp_r3);
    }
}

VERIFY(0x022B1CF0, func_022B1CF0);
