#include "paintsplash.h"
#include "g_globals.h"

static void func_02186344(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02186344, void, arg0, arg1, arg2);
    f32 temp_f31;

    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E9A0, 0);
    temp_f31 = g_1001DCA0.get();
    gabi::call<void>(0x0263243C, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E9A8, 1);
    gabi::call<void>(0x0263243C, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E9B0, 2);
    gabi::call<void>(0x0263243C, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E9B8, 3);
    gabi::call<void>(0x0263243C, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E99C, 4);
    gabi::call<void>(0x0263243C, arg1, arg2, 4, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 4, temp_f31);
}

VERIFY(0x02186344, func_02186344);
