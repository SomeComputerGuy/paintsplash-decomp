#include "paintsplash.h"
#include "Class_02301B8C.h"
#include "g_globals.h"

static void func_02301B8C(Class_02301B8C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02301B8C, void, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4), 0x10035838);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0236C1A8, temp_r3, gabi::load<s32>(arg1 * 4 + (s32)arg0->field_0x70.get()) + 0x3C);
    }
}

VERIFY(0x02301B8C, func_02301B8C);
