#include "paintsplash.h"
#include "Class_02115988.h"
#include "g_globals.h"

static void func_02115988(Class_02115988* arg0)
{
    PAINTSPLASH_FUNC(0x02115988, void, arg0);
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r31;
    s32 var_r31_2;
    u32 temp_r3_2;

    if ((s32)arg0->field_0xA8.get() != 0) {
        var_r29 = 0; var_r31 = 0x10;
        do {
            gabi::call<void>(0x02114EB8, (s32)arg0->field_0xA8.get() + var_r29);
            var_r31 -= 1;
            var_r29 += 0x10;
        } while (var_r31 != 0);
        gabi::call<void>(0x0274616C, (s32)arg0->field_0xA8.get(), -1, 0x10, 0x02114F24, 1);
        arg0->field_0xA8 = 0;
    }
    var_r29_2 = 0; var_r31_2 = 0x20;
    do {
        gabi::call<void>(0x024140A0, gabi::load<s32>((s32)arg0->field_0xB0.get() + var_r29_2));
        var_r31_2 -= 1;
        var_r29_2 += 4;
    } while (var_r31_2 != 0);
    gabi::call<void>(0x0274616C, (s32)arg0->field_0xB4.get(), -1, 8, 0, 1);
    gabi::call<void>(0x024140A0, (s32)arg0->field_0xB0.get());
    temp_r3 = (s32)arg0->field_0x98.get();
    if (temp_r3 != 0) {
        gabi::call<void>(0x0274616C, temp_r3, -1, 8, 0, 1);
    }
    temp_r3_2 = arg0->field_0x84.get();
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x1C), temp_r3_2, 3);
    }
    temp_r4 = (s32)arg0->field_0x0.get();
    if (temp_r4 != 0) {
        gabi::call<void>(0x0233D954, (s32)g_100B5EE4.get(), temp_r4);
    }
}

VERIFY(0x02115988, func_02115988);
