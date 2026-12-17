#include "paintsplash.h"

static void func_02024370(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02024370, void, arg0);
    u32 temp_r31;
    s32 temp_r29;
    s32 temp_r30;

    temp_r29 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x1C));
    temp_r30 = gabi::load<s32>(gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x7C), arg0, 0));
    temp_r31 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0xCC), arg0);
    gabi::store<s32>(temp_r31, gabi::call<s32>(0x02024230, temp_r30, temp_r29));
}

VERIFY(0x02024370, func_02024370);
