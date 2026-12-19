#include "paintsplash.h"
#include "Class_026546B0.h"
#include "g_globals.h"

static void func_026546B0(Class_026546B0* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026546B0, void, arg0, farg0);
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_r0;
    s32 callRet0;

    temp_r0 = (s32)arg0->field_0x24.get();
    switch (temp_r0) {
    case 0:
        if (!(farg0 < arg0->field_0x8.get())) {
            arg0->field_0x28 = 1;
        }
        break;
    case 1:
    case 2:
        if (farg0 < arg0->field_0x8.get()) {
block_6:
            arg0->field_0x28 = 0;
        }
        break;
    case -1:
        if (!(farg0 < arg0->field_0x8.get())) {
            arg0->field_0x28 = 2;
        } else {
            goto block_6;
        }
        break;
    }
    temp_f2 = g_10094988.get();
    temp_f1 = gabi::call<f32>(0x02670048, farg0, temp_f2);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x0.get() + 0x34), gabi::ea(arg0), temp_f1, temp_f2);
    gabi::call<void>(0x02670068, callRet0, temp_f1);
    arg0->field_0x20 = farg0;
}

VERIFY(0x026546B0, func_026546B0);
