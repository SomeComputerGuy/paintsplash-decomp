#include "paintsplash.h"
#include "Class_1003F37C.h"
#include "g_globals.h"

static void func_0239DB40(Class_1003F37C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0239DB40, void, arg0, arg1);
    u32 temp_r3;
    u32 var_r11;

    if (arg1 != 0) {
        if (gabi::load<s32>(arg0->field_0xE0.get()) != 0) {
            gabi::call<s32>(0x022907E0, (s32)g_100B5EFC.get(), arg1);
            return;
        }
        temp_r3 = (u32)gabi::call<s32>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0);
        var_r11 = gabi::load<u32>(temp_r3 + 0x498);
        if (var_r11 == 0u) {
            var_r11 = temp_r3 + 0x260;
        }
        gabi::call<s32>(0x0229203C, (s32)(var_r11 + 0x1C8), arg1);
    }
}

VERIFY(0x0239DB40, func_0239DB40);
