#include "paintsplash.h"
#include "g_globals.h"

static void func_02604FF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02604FF0, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    gabi::call<s32>(0x0262FC28, arg0 + 0x10, gabi::load<s32>(g_100B5F78.get()), gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008D50C), 0x1008D518);
    gabi::call<s32>(0x0262FE84, arg0 + 0x10);
    gabi::call<s32>(0x02631A74, arg0 + 0x10);
    temp_r3 = gabi::call<s32>(0x02631BDC, arg0 + 0x10, 0x1008D504);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x023C48AC, gabi::call<s32>(0x02414A40, temp_r3 + 0x90), 0, 0, 0);
    }
    temp_r3_2 = gabi::call<s32>(0x02631BDC, arg0 + 0x10, 0x1008D4FC);
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x023C48AC, gabi::call<s32>(0x02414A40, temp_r3_2 + 0x90), 0, 0, 0);
    }
}

VERIFY(0x02604FF0, func_02604FF0);
