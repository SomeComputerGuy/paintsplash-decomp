#include "paintsplash.h"

static void func_0225F2F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225F2F0, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x658) == 0 && gabi::load<s32>(arg0 + 0x64C) != 0) {
        gabi::call<s32>(0x022B64E4, gabi::load<s32>(0x100B5EECu), arg0 + 0x64C);
    }
    gabi::store<u8>(arg0 + 0x658, 0u);
    gabi::store<s32>(arg0 + 0x650, -1);
    gabi::store<s32>(arg0 + 0x64C, 0);
    gabi::store<s32>(arg0 + 0x654, 0);
}

VERIFY(0x0225F2F0, func_0225F2F0);
