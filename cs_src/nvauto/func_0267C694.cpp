#include "paintsplash.h"

static s32 func_0267C694(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267C694, s32, arg0, arg1);
    s32 temp_r3;
    u8 temp_r0;

    temp_r3 = gabi::call<s32>(0x0267C540, arg0, arg1);
    if (temp_r3 != 0) {
        temp_r0 = gabi::load<u8>(arg0 + 8);
        if (temp_r0 >= 1) {
            switch ((s32)temp_r0) {
            case 1:
                return gabi::call<s32>(0x0267C5DC, temp_r3);
            case 2:
                return gabi::call<s32>(0x0267C638, temp_r3);
            default:
                return -1;
            }
        } else {
            return gabi::call<s32>(0x0267C580, temp_r3);
        }
    } else {
        return -1;
    }
}

VERIFY(0x0267C694, func_0267C694);
