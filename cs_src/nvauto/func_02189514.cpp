#include "paintsplash.h"
#include "Class_02189514.h"
#include "g_globals.h"

static void func_02189514(Class_02189514* arg0)
{
    PAINTSPLASH_FUNC(0x02189514, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r10;
    s32 var_r10_2;

    gabi::store<s32>(g_100B5F7C.get() + 0x30, 0x63);
    var_r10 = (s32)arg0->field_0x66C.get();
    if (var_r10 != 0) {
        var_r10 = (s32)arg0->field_0x670.get() - var_r10 >> 2;
    }
    temp_r31 = (s32)g_10092A74.get(); temp_f31 = g_1001DCA0.get();
    gabi::call<void>(0x02633A30, gabi::ea(arg0) + 0x288, 0x1001F010, 0x1001F004, 0x1001F068, temp_r31, 1, 0, var_r10, temp_f31);
    var_r10_2 = (s32)arg0->field_0x66C.get();
    if (var_r10_2 != 0) {
        var_r10_2 = (s32)arg0->field_0x670.get() - var_r10_2 >> 2;
    }
    gabi::call<void>(0x02633A30, gabi::ea(arg0) + 0x288, 0x1001F010, 0x1001F074, 0x1001F068, temp_r31, 1, 0, var_r10_2, temp_f31);
    temp_f30 = g_1001E530.get();
    gabi::call<void>(0x025A1B34, 0x1001F00C, 0x1001F020, 0, 0x21, temp_f31, temp_f31, temp_f30);
    gabi::call<void>(0x025A1B34, 0x1001F00C, 0x1001F038, 0, 0x21, temp_f31, temp_f31, temp_f30);
    temp_r3 = gabi::ea(arg0) + 0x288;
    if (gabi::load<s32>(arg0->field_0x1C.get() + 0x2C24) > 0) {
        gabi::call<void>(0x02631F64, temp_r3, 0x1001F050, 0, 0, 0);
        arg0->field_0x1F34 = (s32)((s32)arg0->field_0x1F34.get() | 0x1000);
        return;
    }
    gabi::call<void>(0x02631F64, temp_r3, 0x1001F05C, 0, 0, 0);
}

VERIFY(0x02189514, func_02189514);
