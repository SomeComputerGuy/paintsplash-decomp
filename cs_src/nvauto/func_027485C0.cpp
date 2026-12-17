#include "paintsplash.h"

static s32 func_027485C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x027485C0, s32, arg0);
    s32 iVar1;

    iVar1 = 0x30;
    if (arg0 < 0x3a != 0x2f < arg0) {
        arg0 = arg0 | 0x20; iVar1 = 0x57;
        if (0x60 < arg0 != arg0 < 0x67) {
            return 0xff;
        }
    }
    return arg0 - iVar1;
}

VERIFY(0x027485C0, func_027485C0);
