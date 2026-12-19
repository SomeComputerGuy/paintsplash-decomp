#include "paintsplash.h"
#include "g_globals.h"

static void func_0261E950(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0261E950, void, arg0, arg1, arg2);
    f32 temp_f31;

    gabi::call<void>(0x02630994, arg1, arg2, 0x10090AA4, 0);
    temp_f31 = g_100908DC.get();
    gabi::call<void>(0x0263243C, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x10090AAC, 1);
    gabi::call<void>(0x0263243C, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x10090AB4, 2);
    gabi::call<void>(0x0263243C, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x10090ABC, 3);
    gabi::call<void>(0x0263243C, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 3, temp_f31);
}

VERIFY(0x0261E950, func_0261E950);
