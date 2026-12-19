#include "paintsplash.h"
#include "g_globals.h"

static void func_0261E7BC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0261E7BC, void, arg0, arg1, arg2);
    f32 temp_f31;

    gabi::call<void>(0x02630994, arg1, arg2, 0x10090A84, 0);
    temp_f31 = g_100908DC.get();
    gabi::call<void>(0x0263243C, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x10090A8C, 1);
    gabi::call<void>(0x0263243C, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x10090A94, 2);
    gabi::call<void>(0x0263243C, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x10090A9C, 3);
    gabi::call<void>(0x0263243C, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x10090A80, 4);
    gabi::call<void>(0x0263243C, arg1, arg2, 4, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 4, temp_f31);
}

VERIFY(0x0261E7BC, func_0261E7BC);
