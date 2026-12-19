#include "paintsplash.h"
#include "Class_0260C7E4.h"
#include "g_globals.h"

static void func_0260BE84(Class_0260C7E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0260BE84, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = g_1008E588.get();
    if (arg1 == 0) {
        gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0, 0x1008E9F8, 0x1008E9F0, (s32)g_10092A74.get(), 0, 0, 0, temp_f31);
        return;
    }
    temp_r3 = gabi::call<s32>(0x022035BC, arg1);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E9F8, 0x1008E9F0, gabi::load<s32>(temp_r3 + 0x24), (s32)g_10092A74.get(), 0, 0, -1, temp_f31);
        gabi::call<void>(0x02634568, (s32)arg0->field_0x48.get(), 0x1008EA08, 0x1008E9F0, gabi::load<s32>(temp_r3 + 0x2C), g_1008E9EC.get());
    }
}

VERIFY(0x0260BE84, func_0260BE84);
