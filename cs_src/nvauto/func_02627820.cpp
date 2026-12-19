#include "paintsplash.h"
#include "g_globals.h"

static void func_02627820(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02627820, void, arg0, arg1);
    f32 temp_f31;

    gabi::call<void>(0x02630994, arg0, arg1, 0x10091F14, 0);
    temp_f31 = g_10091C18.get();
    gabi::call<void>(0x0263243C, arg0, arg1, 0, temp_f31);
    gabi::call<void>(0x02632344, arg0, arg1, 0, temp_f31);
    gabi::call<void>(0x02630994, arg0, arg1, 0x10091F1C, 1);
    gabi::call<void>(0x0263243C, arg0, arg1, 1, temp_f31);
    gabi::call<void>(0x02632344, arg0, arg1, 1, temp_f31);
    gabi::call<void>(0x02630994, arg0, arg1, 0x10091F24, 2);
    gabi::call<void>(0x0263243C, arg0, arg1, 2, temp_f31);
    gabi::call<void>(0x02632344, arg0, arg1, 2, temp_f31);
    gabi::call<void>(0x02630994, arg0, arg1, 0x10091F2C, 3);
    gabi::call<void>(0x0263243C, arg0, arg1, 3, temp_f31);
    gabi::call<void>(0x02632344, arg0, arg1, 3, temp_f31);
}

VERIFY(0x02627820, func_02627820);
