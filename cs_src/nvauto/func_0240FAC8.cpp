#include "paintsplash.h"

static s32 func_0240FAC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0240FAC8, s32, arg0);
    if (gabi::call<s32>(0x0240FA48, arg0) != 0 || gabi::load<s32>(arg0 + 0x230) == 0 || (s32)gabi::load<u8>(arg0 + 0x2E2) != 0 || (s32)gabi::load<u8>(arg0 + 0x308) == 0 || (s32)gabi::load<u8>(arg0 + 0x2CC) != 0 && (s32)gabi::load<u8>(arg0 + 0x2E0) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0240FAC8, func_0240FAC8);
