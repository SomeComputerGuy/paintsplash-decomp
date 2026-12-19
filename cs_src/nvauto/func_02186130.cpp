#include "paintsplash.h"
#include "g_globals.h"

static void func_02186130(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02186130, void, arg0, arg1, arg2);
    f32 temp_f31;

    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E96C, 0);
    temp_f31 = g_1001DCA0.get();
    gabi::call<void>(0x0263243C, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 0, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E974, 1);
    gabi::call<void>(0x0263243C, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 1, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E97C, 2);
    gabi::call<void>(0x0263243C, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 2, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E984, 3);
    gabi::call<void>(0x0263243C, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 3, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E98C, 4);
    gabi::call<void>(0x0263243C, arg1, arg2, 4, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 4, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E994, 5);
    gabi::call<void>(0x0263243C, arg1, arg2, 5, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 5, temp_f31);
    gabi::call<void>(0x02630994, arg1, arg2, 0x1001E968, 6);
    gabi::call<void>(0x0263243C, arg1, arg2, 6, temp_f31);
    gabi::call<void>(0x02632344, arg1, arg2, 6, temp_f31);
}

VERIFY(0x02186130, func_02186130);
