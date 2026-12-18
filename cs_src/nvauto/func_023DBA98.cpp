#include "paintsplash.h"

static u8 func_023DBA98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023DBA98, u8, arg0);
    s32 temp_r3;
    u8 var_r3;
    s32 callRet0;

    if ((s32)gabi::load<u8>(arg0 + 0x11) == 0) {
        return 0u;
    }
    var_r3 = gabi::load<u8>(arg0 + 0x12);
    if ((s32)var_r3 == 0) {
        callRet0 = gabi::call<s32>(0x02258480);
        if (callRet0 != 0) {
            temp_r3 = gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
            if (temp_r3 != 0 && gabi::call<s32>(0x022D9018, temp_r3) == 0 && (s32)gabi::load<u8>(temp_r3 + 0xA20) != 0) {
                gabi::call<void>(0x023DBA20, arg0);
                return gabi::load<u8>(arg0 + 0x12);
            }
            if ((s32)gabi::load<u8>(0x48B937 + arg0) == 0) {
                goto block_9;
            }
            var_r3 = 1u; gabi::store<u8>(arg0 + 0x12, 1u);
            return var_r3;
        }
block_9:
        return gabi::load<u8>(arg0 + 0x12);
    }
    return var_r3;
}

VERIFY(0x023DBA98, func_023DBA98);
