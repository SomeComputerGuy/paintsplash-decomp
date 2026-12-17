#include "paintsplash.h"

static void func_0248B624(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248B624, void, arg0);
    s32 temp_r10;
    s32 temp_r9;
    s32 callRet0;

    temp_r9 = gabi::load<s32>(arg0); temp_r10 = gabi::load<s32>(arg0 + 4);
    gabi::store<s32>(0x100D69E8u, temp_r9); gabi::store<s32>(0x100D69ECu, temp_r10);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0248B624, func_0248B624);
