#include "paintsplash.h"

static void func_02590F24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02590F24, void, arg0);
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    temp_r31 = gabi::load<u32>(arg0);
    if (temp_r31 != 0u) {
        gabi::call<void>(0x02660FD0, gabi::load<s32>(temp_r31), 0x3D);
        callRet0 = gabi::call<s32>(0x0266392C, 4);
        gabi::call<void>(0x02660FF4, gabi::load<s32>(temp_r31), callRet0 - 1);
    }
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02590F24, func_02590F24);
