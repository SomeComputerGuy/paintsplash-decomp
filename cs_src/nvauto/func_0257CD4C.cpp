#include "paintsplash.h"

static void func_0257CD4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257CD4C, void, arg0);
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    temp_r31 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        gabi::call<void>(0x0231F6EC, temp_r31, 0x40, 1);
        if (arg0 != 0) {
            gabi::call<void>(0x0231F6EC, temp_r31, 0x800, 1);
        }
    }
    callRet1 = gabi::call<s32>(0x0231B9C8, temp_r31);
    if (gabi::load<u32>(callRet1 + 0x54) >> 6 & 1) {
        callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet2 + 0x14, 0);
        return;
    }
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r31 + 0x974) + 0x10C), temp_r31, 0x1007FBD8, 0, 0);
    callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet3 + 0x14, 1);
}

VERIFY(0x0257CD4C, func_0257CD4C);
