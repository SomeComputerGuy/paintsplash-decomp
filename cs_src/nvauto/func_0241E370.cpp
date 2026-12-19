#include "paintsplash.h"
#include "Class_100458F0.h"
#include "g_globals.h"

static void func_0241E370(Class_100458F0* arg0)
{
    PAINTSPLASH_FUNC(0x0241E370, void, arg0);
    f32 temp_f31;
    s32 temp_r31;
    s32 var_r10;
    s32 var_r10_2;

    gabi::store<s32>(g_100B5F7C.get() + 0x30, 0x63);
    var_r10 = (s32)arg0->field_0x1C.get();
    if (var_r10 != 0) {
        var_r10 = (s32)arg0->field_0x20.get() - var_r10 >> 2;
    }
    temp_r31 = (s32)g_10092A74.get(); temp_f31 = g_10045538.get();
    gabi::call<void>(0x02633A30, gabi::ea(arg0) + 0x2C8, 0x10045544, 0x1004553C, 0x10045554, temp_r31, 1, 0, var_r10, temp_f31);
    var_r10_2 = (s32)arg0->field_0x1C.get();
    if (var_r10_2 != 0) {
        var_r10_2 = (s32)arg0->field_0x20.get() - var_r10_2 >> 2;
    }
    gabi::call<void>(0x02633A30, gabi::ea(arg0) + 0x2C8, 0x10045544, 0x10045560, 0x10045554, temp_r31, 1, 0, var_r10_2, temp_f31);
}

VERIFY(0x0241E370, func_0241E370);
