#include "paintsplash.h"
#include "g_globals.h"

static void func_0218AAC4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0218AAC4, void, arg0);
    s32 temp_r31;
    s32 callRet0;

    temp_r31 = (s32)g_100B5EC8.get();
    callRet0 = gabi::call<s32>(0x02385674, temp_r31, 0x1001F31C);
    if ((gabi::load<s32>(temp_r31 + 0x108) ^ callRet0) != 0) {
        gabi::call<void>(0x02631F14, arg0 + 0x380, 0);
        gabi::call<void>(0x02631F64, arg0 + 0x380, 0x1001F320, 0, 0, 0);
        gabi::call<void>(0x0263198C, arg0 + 0x380);
    }
}

VERIFY(0x0218AAC4, func_0218AAC4);
