#include "paintsplash.h"

static void func_024162C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024162C8, void, arg0);
    f32 temp_f1;
    s32 temp_r31;
    s32 temp_r3;
    u32 callRet0;

    if ((s32)gabi::load<u8>(arg0 + 0x1F4) == 0) {
        temp_r31 = gabi::load<s32>(0x100B5EC8u); temp_r3 = arg0 + 0xF8;
        callRet0 = gabi::call<u32>(0x02385674, temp_r31, 0x10043FA4);
        if (gabi::load<u32>(temp_r31 + 0x108) == callRet0) {
            gabi::call<void>(0x02631F64, temp_r3, 0x10043FAC, 0, 1, 1);
            gabi::store<u8>(arg0 + 0x1F4, 1u);
            return;
        }
        gabi::call<void>(0x02631F64, temp_r3, 0x10043FAC, 0, 1, 0);
        temp_f1 = gabi::load<f32>(0x10043ED0u);
        gabi::call<void>(0x025A1B34, 0x10043FA8, 0x10043FB8, 0, 0x21, temp_f1, temp_f1, gabi::load<f32>(0x10043ED4u));
        gabi::store<u8>(arg0 + 0x1F4, 1u);
    }
}

VERIFY(0x024162C8, func_024162C8);
