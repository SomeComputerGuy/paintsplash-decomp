#include "paintsplash.h"

static void func_026EBD88(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026EBD88, void, arg0, arg1, arg2);
    gabi::store<f32>(arg2, -gabi::fmadds(gabi::load<f32>(arg1 + 0x20), gabi::load<f32>(arg1 + 0x2C), gabi::fmadds(gabi::load<f32>(arg1), gabi::load<f32>(arg1 + 0xC), gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x10), gabi::load<f32>(arg1 + 0x1C)))));
    gabi::store<f32>(arg2 + 4, -gabi::fmadds(gabi::load<f32>(arg1 + 0x24), gabi::load<f32>(arg1 + 0x2C), gabi::fmadds(gabi::load<f32>(arg1 + 4), gabi::load<f32>(arg1 + 0xC), gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x14), gabi::load<f32>(arg1 + 0x1C)))));
    gabi::store<f32>(arg2 + 8, -gabi::fmadds(gabi::load<f32>(arg1 + 0x28), gabi::load<f32>(arg1 + 0x2C), gabi::fmadds(gabi::load<f32>(arg1 + 8), gabi::load<f32>(arg1 + 0xC), gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x18), gabi::load<f32>(arg1 + 0x1C)))));
}

VERIFY(0x026EBD88, func_026EBD88);
