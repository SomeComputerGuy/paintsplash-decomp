#include "paintsplash.h"

static s32 func_0218607C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0218607C, s32, arg0);
    if (gabi::call<s32>(0x02630134, arg0 + 0x190) == 0 || gabi::call<s32>(0x02630134, arg0 + 0x288) == 0 || gabi::call<s32>(0x02630134, arg0 + 0x1D38) == 0 || gabi::call<s32>(0x02630134, arg0 + 0x1E30) == 0 || gabi::call<s32>(0x02630134, arg0 + 0x380) == 0 || gabi::call<s32>(0x02630134, arg0 + 0x478) == 0 || gabi::call<s32>(0x02630134, arg0 + 0x570) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0218607C, func_0218607C);
