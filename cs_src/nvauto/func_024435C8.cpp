#include "paintsplash.h"

static void func_024435C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024435C8, void, arg0);
    gabi::call<s32>(0x02452A6C, gabi::load<s32>(gabi::load<u32>(arg0 + 0x38) + 0x80), 0x10048708, 0x100486EC);
    gabi::call<s32>(0x02452A6C, gabi::load<s32>(gabi::load<u32>(arg0 + 0x38) + 0x80), 0x100486FC, 0x10048714);
    gabi::call<s32>(0x0245204C, (s32)(gabi::load<u32>(arg0 + 0x38) + 0x50), 0x10048724);
    gabi::store<s32>(arg0 + 0x40, 4);
}

VERIFY(0x024435C8, func_024435C8);
