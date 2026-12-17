#include "paintsplash.h"

static s32 func_02432BC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02432BC8, s32, arg0);
    s32 temp_r30;
    u32 temp_r0;
    s32 callRet0;

    temp_r30 = arg0 + 0x34;
    gabi::call<void>(0xC0004708, temp_r30);
    temp_r0 = gabi::load<u32>(arg0 + 0x64);
    switch ((s32)temp_r0) {
    case 4:
        callRet0 = gabi::call<s32>(0x02435A54, gabi::load<s32>(arg0 + 0x30), 1);
        if (callRet0 != 0) {
            gabi::call<void>(0x02437370, gabi::load<s32>(arg0 + 0x28));
            gabi::store<u32>(arg0 + 0x64, 3u);
            case 0:
                case 3:
                    gabi::call<void>(0xC00047B0, temp_r30);
            return 1;
        }
    default:
        gabi::call<void>(0xC00047B0, temp_r30);
        return 0;
    }
}

VERIFY(0x02432BC8, func_02432BC8);
