#include "paintsplash.h"
#include "Class_022A04A0.h"
#include "g_globals.h"

static void func_022A04A0(Class_022A04A0* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A04A0, void, arg0, arg1, farg0);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;

    temp_f13 = arg0->field_0x34.get(); temp_f0 = g_1002BD20.get();
    if (temp_f13 > temp_f0) {
        temp_f12 = gabi::fsubs_ppc(temp_f13, farg0);
        if (temp_f12 > temp_f0) {
            arg0->field_0x34 = temp_f12;
            gabi::call<void>(0x022A0120, gabi::ea(arg0), farg0);
            gabi::call<void>(0x022A0224, gabi::ea(arg0), farg0);
            gabi::call<void>(0x022A02F4, gabi::ea(arg0), arg1);
            gabi::call<void>(0x022A043C, gabi::ea(arg0), arg1);
            return;
        }
        arg0->field_0x34 = temp_f0;
        gabi::call<void>(0x022645D8, arg1, 0);
        goto block_4;
    }
block_4:
    gabi::call<void>(0x022A0120, gabi::ea(arg0), farg0);
    gabi::call<void>(0x022A0224, gabi::ea(arg0), farg0);
    gabi::call<void>(0x022A02F4, gabi::ea(arg0), arg1);
    gabi::call<void>(0x022A043C, gabi::ea(arg0), arg1);
}

VERIFY(0x022A04A0, func_022A04A0);
