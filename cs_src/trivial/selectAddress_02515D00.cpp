#include "paintsplash.h"

static u32 selectAddress_02515D00(u32 arg3, s32 arg4, s32 arg5, f32 floatArg)
{
    PAINTSPLASH_FUNC(0x02515D00, u32, arg3, arg4, arg5, floatArg);
    s32 result = gabi::call<s32>(0x02261334, arg3, 0u, floatArg);
    if (result == 0) {
        if (arg4 != 0) {
            return (u32)arg4;
        }
        return 0x1006C4ACu;
    }
    if (arg5 != 0) {
        return (u32)arg5;
    }
    return 0x1006C4A4u;
}

VERIFY(0x02515D00, selectAddress_02515D00);
