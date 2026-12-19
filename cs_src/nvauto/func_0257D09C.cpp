#include "paintsplash.h"
#include "g_globals.h"

static void func_0257D09C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257D09C, void, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()) + 0x974);
    if (arg0 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(temp_r12 + 0x194));
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::call_ptr<void>(gabi::load<u32>(temp_r12 + 0x19C));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0257D09C, func_0257D09C);
