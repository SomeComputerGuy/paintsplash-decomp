#include "paintsplash.h"

static void func_02457830()
{
    PAINTSPLASH_FUNC(0x02457830, void);
    u32 temp_r12;
    s32 callRet0;

    temp_r12 = gabi::load<u32>(0x100B5F30u);
    gabi::store<s32>(0x10133E70u, gabi::load<s32>(temp_r12 + 0x68));
    gabi::store<s32>(0x10133E74u, gabi::load<s32>(temp_r12 + 0x6C));
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02457830, func_02457830);
