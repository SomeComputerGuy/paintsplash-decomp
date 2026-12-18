#include "paintsplash.h"

static void func_0257ED68()
{
    PAINTSPLASH_FUNC(0x0257ED68, void);
    s32 temp_r31;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r31 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    temp_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (temp_r31 != 0) {
        if (gabi::load<s32>(temp_r3 + 0x68) & 0x80000000u) {
            gabi::call<void>(0x02264810, temp_r31, 7, 0x1007FC80, 0x1007FC78);
        }
        callRet0 = gabi::call<s32>(0x02264944, temp_r31);
        if (callRet0 != 0) {
            gabi::call<void>(0x022648D0, temp_r31, 7);
            callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet1 + 0x14, 1);
            return;
        }
        callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet2 + 0x14, 0);
        return;
    }
    gabi::store<s32>(temp_r3 + 0x14, 1);
}

VERIFY(0x0257ED68, func_0257ED68);
