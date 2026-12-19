#include "paintsplash.h"
#include "Class_0263B3CC.h"
#include "g_globals.h"

static void func_0263B3CC(Class_0263B3CC* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0263B3CC, void, arg0, farg0);
    f32 temp_f12;
    s32 var_r31;
    u32 var_r29;
    u32 temp_r3;

    gabi::call<void>(0x0263AE70, gabi::ea(arg0), (s32)arg0->field_0x258.get(), farg0);
    if ((s32)arg0->field_0x258.get() != -1) {
        temp_f12 = gabi::fadds_ppc(arg0->field_0x25C.get(), farg0);
        if (temp_f12 < g_10093070.get()) {
            arg0->field_0x25C = temp_f12;
        }
    }
    var_r31 = 0;
    if ((s32)arg0->field_0x208.get() > 0) {
        var_r29 = (u32)(gabi::ea(arg0) + 4);
        do {
            var_r29 += 4;
            temp_r3 = gabi::load<u32>(var_r29);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3, farg0);
            var_r31 += 1;
        } while (var_r31 < (s32)arg0->field_0x208.get());
    }
}

VERIFY(0x0263B3CC, func_0263B3CC);
