#include "paintsplash.h"

static void func_022A51EC()
{
    PAINTSPLASH_FUNC(0x022A51EC, void);
    f32 temp_f30;
    f32 temp_f31;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02228D88, 0x1002CBEC);
    if (callRet0 != 0) {
        gabi::call<void>(0x02229370, 0x1002CC14, 0x100B4C84);
        gabi::call<void>(0x02228F7C, 0x1002CBDC, 0x100B4C88, 0, 0x64);
        temp_f30 = gabi::load<f32>(0x1002CBD4u); temp_f31 = gabi::load<f32>(0x1002CBD8u);
        gabi::call<void>(0x022290B0, 0x1002CC28, 0x100B4C8C, temp_f30, temp_f31);
        gabi::call<void>(0x022290B0, 0x1002CC48, 0x100B4C90, temp_f30, temp_f31);
        gabi::call<void>(0x022290B0, 0x1002CC68, 0x100B4C94, temp_f30, temp_f31);
        gabi::call<void>(0x02228EA0);
    }
}

VERIFY(0x022A51EC, func_022A51EC);
