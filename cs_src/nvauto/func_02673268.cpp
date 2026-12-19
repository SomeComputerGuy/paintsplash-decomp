#include "paintsplash.h"
#include "Class_02673268.h"
#include "g_globals.h"

static void func_02673268(Class_02673268* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02673268, void, arg0, arg1);
    u32 temp_r11;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), arg1, 0);
    temp_r11 = arg0->field_0x4.get();
    if (temp_r11 != temp_r3) {
        if ((s32)temp_r11 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r11 + 0x2B4) + 0x34), temp_r11);
        }
        arg0->field_0x4 = temp_r3;
    }
}

VERIFY(0x02673268, func_02673268);
