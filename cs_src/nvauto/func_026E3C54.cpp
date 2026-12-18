#include "paintsplash.h"

static void func_026E3C54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026E3C54, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 iVar1;

    iVar1 = 0x7f;
    if (arg0 < 0x80 && ((iVar1 = arg0), arg0 < 0)) {
        iVar1 = 0;
    }
    iVar1 = iVar1 * 10;
    gabi::store<u16>((u32)arg1, gabi::load<u16>((u32)(iVar1 + 0x100aa0c0)));
    gabi::store<u16>((u32)arg2, gabi::load<u16>((u32)(iVar1 + 0x100aa0c2)));
    gabi::store<u16>((u32)arg3, gabi::load<u16>((u32)(iVar1 + 0x100aa0c4)));
    gabi::store<u16>((u32)arg4, gabi::load<u16>((u32)(iVar1 + 0x100aa0c6)));
    gabi::store<u16>((u32)arg5, gabi::load<u16>((u32)(iVar1 + 0x100aa0c8)));
    return;
}

VERIFY(0x026E3C54, func_026E3C54);
