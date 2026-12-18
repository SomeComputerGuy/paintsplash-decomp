#include "paintsplash.h"

static void func_026546B0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026546B0, void, arg0, farg0);
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_r0;
    s32 callRet0;

    temp_r0 = gabi::load<s32>(arg0 + 0x24);
    switch (temp_r0) {
    case 0:
        if (!(farg0 < gabi::load<f32>(arg0 + 8))) {
            gabi::store<s32>(arg0 + 0x28, 1);
        }
        break;
    case 1:
    case 2:
        if (farg0 < gabi::load<f32>(arg0 + 8)) {
block_6:
            gabi::store<s32>(arg0 + 0x28, 0);
        }
        break;
    case -1:
        if (!(farg0 < gabi::load<f32>(arg0 + 8))) {
            gabi::store<s32>(arg0 + 0x28, 2);
        } else {
            goto block_6;
        }
        break;
    }
    temp_f2 = gabi::load<f32>(0x10094988u);
    temp_f1 = gabi::call<f32>(0x02670048, farg0, temp_f2);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x34), arg0, temp_f1, temp_f2);
    gabi::call<void>(0x02670068, callRet0, temp_f1);
    gabi::store<f32>(arg0 + 0x20, farg0);
}

VERIFY(0x026546B0, func_026546B0);
