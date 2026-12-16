#include "paintsplash.h"

static void func_024A02A0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024A02A0, void, arg0, farg0);
    gabi::store<f32>(gabi::call<s32>(0x02135090, gabi::call<s32>(0x02414A40, arg0)) + 0x90, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024A02A0, func_024A02A0);
