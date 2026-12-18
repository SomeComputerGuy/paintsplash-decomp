#include "paintsplash.h"

static s32 func_02432C74(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02432C74, s32, arg0);
    s32 temp_r30;
    u32 temp_r0;
    s32 callRet0;

    temp_r30 = arg0 + 0x34;
    gabi::call<void>(0xC0004708, temp_r30);
    temp_r0 = gabi::load<u32>(arg0 + 0x64);
    switch ((s32)temp_r0) {
    default:
        gabi::call<void>(0xC00047B0, temp_r30);
        return 0;
    case 3:
        callRet0 = gabi::call<s32>(0x02434C98, gabi::load<s32>(arg0 + 0x30), 1);
        if (callRet0 != 0) {
            gabi::call<void>(0x02437270, gabi::load<s32>(arg0 + 0x28));
            gabi::store<u32>(arg0 + 0x64, 4u);
            case 0:
                case 4:
                    gabi::call<void>(0xC00047B0, temp_r30);
            return 1;
        }
        gabi::call<void>(0xC00047B0, temp_r30);
        return 0;
    }
}

VERIFY(0x02432C74, func_02432C74);
