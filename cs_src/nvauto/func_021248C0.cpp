#include "paintsplash.h"
#include "Class_02124E94.h"
#include "g_globals.h"

static void func_021248C0(Class_02124E94* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021248C0, void, arg0, arg1);
    f32 temp_f13;
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0x10016B74;
    }
    gabi::call<s32>(0x02746684, gabi::ea(arg0) + 0x1A8, var_r4);
    temp_r0 = (s32)arg0->field_0xF4.get();
    if (temp_r0 == 0 || temp_r0 == 1 || temp_r0 == 0x11) {
        temp_f13 = arg0->mNegatedFloat0x100.get();
        gabi::store<s8>(gabi::ea(arg0) + 0xFC, (s8)1);
        if (temp_f13 < g_10016B70.get()) {
            gabi::call<s32>(0x02124884, gabi::ea(arg0), (s32)arg0->field_0x114.get(), -temp_f13);
        }
    }
}

VERIFY(0x021248C0, func_021248C0);
