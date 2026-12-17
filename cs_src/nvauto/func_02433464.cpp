#include "paintsplash.h"

static s32 func_02433464(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02433464, s32, arg0);
    s32 temp_r30;
    u32 temp_r0;

    temp_r30 = arg0 + 0x34;
    gabi::call<void>(0xC0004708, temp_r30);
    temp_r0 = gabi::load<u32>(arg0 + 0x64);
    if (temp_r0 != 0) {
        if (temp_r0 >= 4) {
            if (temp_r0 != 4) {
                if (temp_r0 <= 6) {
                    gabi::store<s8>(arg0 + 0x68, (s8)1);
                    gabi::call<void>(0xC00047B0, temp_r30);
                    return 1;
                }
                gabi::call<void>(0xC00047B0, temp_r30);
                return 0;
            }
            gabi::call<void>(0xC00047B0, temp_r30);
            return 1;
        }
        gabi::call<void>(0xC00047B0, temp_r30);
        return 0;
    }
    gabi::call<void>(0xC00047B0, temp_r30);
    return 1;
}

VERIFY(0x02433464, func_02433464);
