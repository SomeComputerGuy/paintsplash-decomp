#include "paintsplash.h"
#include "g_globals.h"

static void func_02539F6C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02539F6C, void, arg0, arg1);
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    temp_r3 = gabi::call<s32>(0x022A4D44, (s32)g_100B5F24.get(), callRet0);
    if (temp_r3 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x7C), temp_r3, arg1);
    }
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02539F6C, func_02539F6C);
