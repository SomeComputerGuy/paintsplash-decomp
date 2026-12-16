#include "paintsplash.h"

static void func_0248C6EC()
{
    PAINTSPLASH_FUNC(0x0248C6EC, void);
    gabi::store<f32>(gabi::load<u32>(0x100B5EC8u) + 0x114, gabi::load<f32>(0x10051E54u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0248C6EC, func_0248C6EC);
