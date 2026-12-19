#include "paintsplash.h"

static void func_022C534C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C534C, void, arg0);
    u32 temp_r3;
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x02260AF4, arg0);
    if (gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0x9A0), callRet0) > gabi::load<f32>(0x10031230u)) {
        temp_r3 = (u32)gabi::call<s32>(0x0225B5D8, arg0);
        gabi::store<s32>(temp_r3 + 0x18, gabi::load<s32>(temp_r3 + 0x18) | 0x20000000);
    }
}

VERIFY(0x022C534C, func_022C534C);
