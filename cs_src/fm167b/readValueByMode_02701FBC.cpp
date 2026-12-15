#include "paintsplash.h"

static u32 readValueByMode_02701FBC(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 mode)
{
    PAINTSPLASH_FUNC(0x02701FBC, u32, arg1, arg2, arg3, arg4, mode);
    u32 result = 0;
    if (mode < 3u) {
        if (mode == 1u) {
            u32 p = gabi::load<u32>(arg2);
            gabi::store<u32>(arg2, p + 1);
            result = gabi::load<u8>(p);
        } else if (mode == 2u) {
            result = gabi::call<u32>(0x02701F6C, arg1, arg2);
        }
        return result;
    }
    if (mode == 3u) {
        result = gabi::call<u32>(0x02701F94, arg1, arg2);
    } else if (mode == 4u) {
        u32 first = (u32)(s32)(s16)gabi::call<u32>(0x02701F6C, arg1, arg2);
        u32 second = (u32)(s32)(s16)gabi::call<u32>(0x02701F6C, arg1, arg2);
        u32 randomVal = gabi::call<u32>(0x026E2410);
        u32 scaled = (u32)((s32)(randomVal * (second - first + 1)) >> 16);
        result = scaled + first;
    } else if (mode == 5u) {
        u32 p = gabi::load<u32>(arg2);
        gabi::store<u32>(arg2, p + 1);
        u8 byteVal = gabi::load<u8>(p);
        u32 ptrRet = gabi::call<u32>(0x02701F40, arg1, arg3, arg4, (u32)byteVal);
        if ((s32)ptrRet != 0)
            result = (u32)(s32)(s16)gabi::load<u16>(ptrRet);
    }
    return result;
}

VERIFY(0x02701FBC, readValueByMode_02701FBC);
