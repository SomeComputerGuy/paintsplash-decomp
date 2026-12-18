#include "paintsplash.h"

static s32 func_027126E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027126E4, s32, arg0, arg1);
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x02711CE8, arg0, arg0 + 0x4c, 1, arg1);
    if (iVar1 == 0 && ((iVar1 = gabi::call<s32>(0x02711CE8, arg0, arg0 + 0x50, 3, arg1)), iVar1 == 0)) {
        if (gabi::load<s8>((u32)(arg0 + 0x10)) == '\0') {
            gabi::store<u32>((u32)(arg0 + 0x5c), 0u);
            gabi::store<u32>((u32)(arg0 + 0x60), 0u);
            iVar1 = gabi::call<s32>(0x02711CE8, arg0, arg0 + 0x54, 4, arg1);
            if (iVar1 != 0) {
                return iVar1;
            }
        }
        iVar1 = 0;
    }
    return iVar1;
}

VERIFY(0x027126E4, func_027126E4);
