#include "paintsplash.h"

static void func_02266080(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02266080, void, arg0);
    if (!(gabi::load<s32>(arg0 + 0x4EC) & 0x08000000)) {
        gabi::store<s32>(arg0 + 0x4EC, gabi::load<s32>(arg0 + 0x4EC) | 0x02000000);
        gabi::call<s32>(0x02265F6C, arg0, 0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0xC4), arg0, 1);
        gabi::call<s32>(0x023E0140, gabi::load<s32>(0x100B5EE8u), gabi::call<s32>(0x022613F0, arg0), arg0);
    }
}

VERIFY(0x02266080, func_02266080);
