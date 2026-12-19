#include "paintsplash.h"
#include "Class_1008FF0C.h"
#include "g_globals.h"

static void func_02610C54(Class_1008FF0C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02610C54, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = g_1008F000.get();
    if (arg1 == 0) {
        gabi::call<void>(0x02633A30, (s32)arg0->field_0x54.get(), 0, 0x1008F9C8, 0x1008F9C0, (s32)g_10092A74.get(), 0, 0, 0, temp_f31);
        return;
    }
    temp_r3 = gabi::call<s32>(0x0220330C, arg1);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02633A30, (s32)arg0->field_0x54.get(), 0x1008F9C8, 0x1008F9C0, gabi::load<s32>(temp_r3 + 0x24), (s32)g_10092A74.get(), 0, 0, -1, temp_f31);
        gabi::call<void>(0x02634568, (s32)arg0->field_0x54.get(), 0x1008F9D8, 0x1008F9C0, gabi::load<s32>(temp_r3 + 0x2C), g_1008F9BC.get());
    }
}

VERIFY(0x02610C54, func_02610C54);
