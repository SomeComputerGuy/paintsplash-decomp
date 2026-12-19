#include "paintsplash.h"
#include "g_globals.h"

static void func_021A67D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A67D0, void, arg0);
    f32 temp_f31;

    gabi::call<void>(0x02630994, arg0 + 0x270, 0x100208A4, 0x100208AC, 0);
    temp_f31 = g_100203D0.get();
    gabi::call<void>(0x0263243C, arg0 + 0x270, 0x100208A4, 0, temp_f31);
    gabi::call<void>(0x02632344, arg0 + 0x270, 0x100208A4, 0, temp_f31);
    gabi::call<void>(0x02630994, arg0 + 0x270, 0x100208A4, 0x100208B4, 1);
    gabi::call<void>(0x0263243C, arg0 + 0x270, 0x100208A4, 1, temp_f31);
    gabi::call<void>(0x02632344, arg0 + 0x270, 0x100208A4, 1, temp_f31);
    gabi::call<void>(0x02630994, arg0 + 0x270, 0x100208A4, 0x100208BC, 2);
    gabi::call<void>(0x0263243C, arg0 + 0x270, 0x100208A4, 2, temp_f31);
    gabi::call<void>(0x02632344, arg0 + 0x270, 0x100208A4, 2, temp_f31);
    gabi::call<void>(0x02630994, arg0 + 0x270, 0x100208A4, 0x100208C4, 3);
    gabi::call<void>(0x0263243C, arg0 + 0x270, 0x100208A4, 3, temp_f31);
    gabi::call<void>(0x02632344, arg0 + 0x270, 0x100208A4, 3, temp_f31);
    gabi::call<void>(0x02630994, arg0 + 0x270, 0x100208A4, 0x100208A0, 4);
    gabi::call<void>(0x0263243C, arg0 + 0x270, 0x100208A4, 4, temp_f31);
    gabi::call<void>(0x02632344, arg0 + 0x270, 0x100208A4, 4, temp_f31);
}

VERIFY(0x021A67D0, func_021A67D0);
