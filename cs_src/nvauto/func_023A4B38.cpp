#include "paintsplash.h"

static void func_023A4B38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023A4B38, void, arg0);
    u32 temp_r30;
    f32 callRet0;

    temp_r30 = gabi::load<u32>(arg0 + 0xE0);
    callRet0 = gabi::call<f32>(0x023A03F8, arg0);
    gabi::store<f32>(temp_r30 + 0x108, gabi::fmuls_ppc(gabi::load<f32>(0x100B5250u), callRet0));
    gabi::store<s32>(gabi::load<u32>(arg0 + 0xE0) + 0x10C, gabi::load<s32>(0x100B5254u));
    gabi::store<s32>(gabi::load<u32>(arg0 + 0xE0) + 0x110, gabi::load<s32>(0x100B5258u));
    gabi::call<void>(0x023A3D98, arg0);
}

VERIFY(0x023A4B38, func_023A4B38);
