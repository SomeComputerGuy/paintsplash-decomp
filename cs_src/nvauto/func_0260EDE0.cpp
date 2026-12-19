#include "paintsplash.h"
#include "g_globals.h"

static void func_0260EDE0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0260EDE0, void, arg0, arg1, arg2);
    f32 temp_f31;

    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F170, 0);
    temp_f31 = g_1008F000.get();
    gabi::call<void>(0x0263243C, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F178, 1);
    gabi::call<void>(0x0263243C, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F180, 2);
    gabi::call<void>(0x0263243C, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F188, 3);
    gabi::call<void>(0x0263243C, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1008F16C, 4);
    gabi::call<void>(0x0263243C, arg1, arg2, 4, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 4, temp_f31);
}

VERIFY(0x0260EDE0, func_0260EDE0);
