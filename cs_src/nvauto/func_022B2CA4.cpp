#include "paintsplash.h"

static void func_022B2CA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B2CA4, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 callRet0;

    temp_f30 = gabi::load<f32>(0x1002E9B0u); temp_f31 = gabi::load<f32>(0x1002E980u);
    gabi::call<void>(0x025A3E18, temp_f30, temp_f31);
    gabi::call<void>(0x025A3F64, temp_f30, temp_f31);
    if ((s32)gabi::load<u8>(arg0 + 0x68) == 0) {
        gabi::call<void>(0x02220DB8, gabi::load<s32>(0x100B5F58u));
        callRet0 = gabi::call<s32>(0x022D43D4, gabi::load<s32>(0x100B5EF8u));
        if (callRet0 != 0 && gabi::call<s32>(0x022CB5E8, gabi::call<s32>(0x022D43D4, gabi::load<s32>(0x100B5EF8u))) == 4) {
        }
        gabi::call<void>(0x022EC648, gabi::load<s32>(0x100B5F00u));
        gabi::call<void>(0x022121F0, gabi::load<s32>(0x100B5F54u));
        gabi::call<void>(0x023DEBDC, gabi::load<s32>(0x100B5EE8u));
    }
}

VERIFY(0x022B2CA4, func_022B2CA4);
