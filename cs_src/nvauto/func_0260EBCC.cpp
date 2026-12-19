#include "paintsplash.h"
#include "g_globals.h"

static void func_0260EBCC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0260EBCC, void, arg0, arg1, arg2);
    f32 temp_f31;

    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F13C, 0);
    temp_f31 = g_1008F000.get();
    gabi::call<void>(0x0263243C, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F144, 1);
    gabi::call<void>(0x0263243C, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F14C, 2);
    gabi::call<void>(0x0263243C, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F154, 3);
    gabi::call<void>(0x0263243C, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F15C, 4);
    gabi::call<void>(0x0263243C, arg1, arg2, 4, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 4, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F164, 5);
    gabi::call<void>(0x0263243C, arg1, arg2, 5, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 5, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F138, 6);
    gabi::call<void>(0x0263243C, arg1, arg2, 6, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 6, temp_f31);
}

VERIFY(0x0260EBCC, func_0260EBCC);
