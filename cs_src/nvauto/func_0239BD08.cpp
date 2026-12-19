#include "paintsplash.h"
#include "g_globals.h"

static void func_0239BD08(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0239BD08, void, arg0, arg1);
    s32 temp_r3;
    s32 var_r28;
    u32 temp_r31;

    var_r28 = gabi::call<s32>(0x02384ED8, (s32)g_100B5EC8.get(), 0x1003EDA8);
    if (var_r28 != 0 || ((var_r28 = gabi::call<s32>(0x02384ED8, (s32)g_100B5EC8.get(), 0x1003EDCC)), var_r28 == 0 == 0)) {
        temp_r3 = gabi::call<s32>(0x0220330C, arg1);
        if (temp_r3 != 0) {
            temp_r31 = gabi::load<u32>(temp_r3 + 8);
            if (temp_r31 != 0u) {
                gabi::call<void>(0x02377C54, arg0, 0x1003EDEC, gabi::load<s32>(temp_r31 + 4), gabi::load<s32>(var_r28 + 0x344));
                gabi::call<void>(0x02377C54, arg0, 0x1003EDF8, gabi::load<s32>(temp_r31 + 4), gabi::load<s32>(var_r28 + 0x344));
                gabi::call<void>(0x02377C54, arg0, 0x1003EE04, gabi::load<s32>(temp_r31 + 0xC), gabi::load<s32>(var_r28 + 0x344));
            }
        }
    }
}

VERIFY(0x0239BD08, func_0239BD08);
