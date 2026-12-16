#include "paintsplash.h"

static void func_024C0828(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C0828, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x02135090, gabi::call<s32>(0x02414A40, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x0214629C, temp_r31);
}

VERIFY(0x024C0828, func_024C0828);
