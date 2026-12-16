#include "paintsplash.h"

static void func_0253DA88()
{
    PAINTSPLASH_FUNC(0x0253DA88, void);
    gabi::call<s32>(0x022B67D0, gabi::load<s32>(0x100B5EECu));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0253DA88, func_0253DA88);
