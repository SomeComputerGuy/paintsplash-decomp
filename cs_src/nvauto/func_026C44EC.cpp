#include "paintsplash.h"

static void func_026C44EC(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026C44EC, void, arg0, arg1, farg0);
    f32 temp_f12;
    u32 temp_r10;

    temp_r10 = gabi::load<u32>(arg1 + 0x120); temp_f12 = gabi::load<f32>(arg1);
    if (!(temp_f12 > (f32)(f64)gabi::load<s32>(temp_r10 + 8))) {
        gabi::store<f32>(arg1 + 0x6C, gabi::fmadds(gabi::load<f32>(temp_r10), farg0, gabi::load<f32>(arg1 + 0x6C)));
        return;
    }
    if (temp_f12 > (f32)(f64)gabi::load<s32>(temp_r10 + 0xC)) {
        gabi::store<f32>(arg1 + 0x6C, gabi::fmadds(gabi::load<f32>(temp_r10 + 4), farg0, gabi::load<f32>(arg1 + 0x6C)));
    }
}

VERIFY(0x026C44EC, func_026C44EC);
