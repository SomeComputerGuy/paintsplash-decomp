#include "paintsplash.h"
#include "Class_025F4928.h"
#include "g_globals.h"

static void func_025F21D0(Class_025F4928* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025F21D0, void, arg0, arg1);
    f32 temp_f1;
    s32 temp_r3;
    s32 temp_r7;

    temp_r3 = (s32)arg0->field_0x58.get(); temp_f1 = g_1008BB64.get(); temp_r7 = (s32)g_10092A74.get();
    if (arg1 == 0) {
        gabi::call<void>(0x02633A30, temp_r3, 0, 0x1008C1DC, 0x1008C1D4, temp_r7, 0, 0, 0, temp_f1);
        gabi::call<void>(0x02634568, (s32)arg0->field_0x58.get(), 0x1008C1EC, 0x1008C1D4, 0, g_1008C1D0.get());
        return;
    }
    gabi::call<void>(0x02633A30, temp_r3, 0x1008C1DC, 0x1008C1D4, gabi::load<s32>(arg1 + 0x24), temp_r7, 0, 0, -1, temp_f1);
    gabi::call<void>(0x02634568, (s32)arg0->field_0x58.get(), 0x1008C1EC, 0x1008C1D4, gabi::load<s32>(arg1 + 0x2C), g_1008C1D0.get());
}

VERIFY(0x025F21D0, func_025F21D0);
