#include "paintsplash.h"
#include "Class_02620624.h"
#include "g_globals.h"

static void func_0261F774(Class_02620624* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0261F774, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r26;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 var_r25;
    s32 var_r30;
    s32 var_r31;
    s32 callRet0;

    temp_f31 = g_100908DC.get(); temp_r29 = (s32)g_10092A74.get();
    if (arg1 == 0) {
        gabi::call<void>(0x02633A30, (s32)arg0->field_0x50.get(), 0, 0x10090E8C, 0x10090EB8, temp_r29, 0, 0, 0, temp_f31);
        gabi::call<void>(0x02633A30, (s32)arg0->field_0x54.get(), 0, 0x10090EC4, 0x10090E84, temp_r29, 0, 0, 0, temp_f31);
        return;
    }
    temp_r30 = gabi::load<s32>(arg1 + 0x24);
    if (temp_r30 != 0) {
        gabi::call<void>(0x02633A30, (s32)arg0->field_0x50.get(), 0x10090E8C, 0x10090EB8, temp_r30, temp_r29, 0, 0, -1, temp_f31);
        gabi::call<void>(0x02633A30, (s32)arg0->field_0x54.get(), 0x10090EC4, 0x10090E84, temp_r30, temp_r29, 0, 0, -1, temp_f31);
    }
    temp_r30_2 = gabi::load<s32>(arg1 + 0x2C);
    if (temp_r30_2 != 0) {
        gabi::call<void>(0x02634568, (s32)arg0->field_0x50.get(), 0x10090EAC, 0x10090E84, temp_r30_2, g_10090E74.get());
        gabi::call<void>(0x02634568, (s32)arg0->field_0x54.get(), 0x10090ED4, 0x10090E84, temp_r30_2, g_10090E78.get());
    }
    var_r30 = 0; var_r25 = 0; var_r31 = 0x63; temp_r26 = (s32)g_100B5F54.get() + 0x118;
    do {
        callRet0 = gabi::call<s32>(0x02210988, temp_r26, var_r25);
        if (gabi::load<u16>(callRet0) == gabi::load<u32>(arg1 + 0x50)) {
            var_r30 += 1;
        }
        var_r31 -= 1;
        var_r25 += 1;
    } while (var_r31 != 0);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x50.get(), 0x10090EE0, 0x10090E7C, 0x10090E9C, temp_r29, 1, 0, var_r30, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x50.get(), 0x10090EE0, 0x10090EF0, 0x10090E9C, temp_r29, 1, 0, var_r30, temp_f31);
}

VERIFY(0x0261F774, func_0261F774);
