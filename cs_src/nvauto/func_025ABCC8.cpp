#include "paintsplash.h"
#include "Class_025ABCC8.h"
#include "g_globals.h"

static void func_025ABCC8(Class_025ABCC8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025ABCC8, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r4;

    if (arg1 == 0) {
        gabi::call<void>(0x025BA46C, gabi::load<s32>(arg0->field_0xB0.get() + 0x380));
        return;
    }
    temp_r3 = gabi::call<s32>(0x02216228, arg1);
    if ((temp_r3 == 0 || ((var_r4 = gabi::load<s32>(temp_r3 + 0x20)), var_r4 == 0 != 0)) && (((temp_r3_2 = gabi::call<s32>(0x02216228, (s32)g_100B5F54.get())), temp_r3_2 == 0 != 0) || ((var_r4 = gabi::load<s32>(temp_r3_2 + 0x20)), var_r4 == 0 != 0)) && ((gabi::call<void>(0x025AB884, (s32)g_100B5F54.get()), (temp_r3_3 = gabi::call<s32>(0x02216228, (s32)gabi::cpu->r[3])), temp_r3_3 == 0 != 0) || ((var_r4 = gabi::load<s32>(temp_r3_3 + 0x20)), var_r4 == 0 != 0))) {
        temp_r3_4 = gabi::load<s32>(arg0->field_0xB0.get() + 0x380);
        gabi::call<void>(0x025BA190, temp_r3_4, gabi::load<s32>(temp_r3_4 + 8));
        return;
    }
    gabi::call<void>(0x025BA190, gabi::load<s32>(arg0->field_0xB0.get() + 0x380), var_r4);
}

VERIFY(0x025ABCC8, func_025ABCC8);
