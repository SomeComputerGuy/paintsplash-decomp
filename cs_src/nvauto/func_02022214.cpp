#include "paintsplash.h"

static void func_02022214(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02022214, void, arg0);
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;

    temp_r29 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x1C));
    temp_r30 = gabi::load<s32>(gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x7C), arg0, 0));
    temp_r31 = gabi::load<s32>(gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x7C), arg0, 1));
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0xCC), arg0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0201A800, temp_r3, temp_r30, temp_r31, temp_r29);
    }
}

VERIFY(0x02022214, func_02022214);
