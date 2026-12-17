#include "paintsplash.h"

static s32 func_023C39A0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023C39A0, s32, arg0, arg1, arg2);
    if ((u32)arg1 != 9) {
        if ((u32)arg1 == 0xA) {
            gabi::call<void>(0x023C3800, arg0, arg2);
            return 3;
        }
        return 0;
    }
    gabi::call<void>(0x023C385C, arg0, arg2);
    return 1;
}

VERIFY(0x023C39A0, func_023C39A0);
