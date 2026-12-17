#include "paintsplash.h"

static void func_026C43DC(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026C43DC, void, arg0, arg1, farg0);
    f32 temp_f12;
    u32 temp_r10;

    temp_r10 = gabi::load<u32>(arg1 + 0x11C); temp_f12 = gabi::load<f32>(arg1);
    if (!(temp_f12 > (f32)(f64)gabi::load<s32>(temp_r10 + 8))) {
        gabi::store<f32>(arg1 + 0x68, gabi::fmadds(gabi::load<f32>(temp_r10), farg0, gabi::load<f32>(arg1 + 0x68)));
        return;
    }
    if (temp_f12 > (f32)(f64)gabi::load<s32>(temp_r10 + 0xC)) {
        gabi::store<f32>(arg1 + 0x68, gabi::fmadds(gabi::load<f32>(temp_r10 + 4), farg0, gabi::load<f32>(arg1 + 0x68)));
    }
}

VERIFY(0x026C43DC, func_026C43DC);
