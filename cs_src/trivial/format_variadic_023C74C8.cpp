#include "paintsplash.h"

static s32 formatVariadic023C74C8(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10)
{
    PAINTSPLASH_FUNC(0x023C74C8, s32, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    gabi::NativeFrame<0x78> frame;
    u32 sp = frame.sp(); u32 value = arg3;
    gabi::store<u32>(sp + 0x18, value);
    value = arg4;
    gabi::store<u32>(sp + 0x1C, value);
    value = arg5;
    gabi::store<u32>(sp + 0x20, value);
    value = arg6;
    gabi::store<u32>(sp + 0x24, value);
    value = arg7;
    gabi::store<u32>(sp + 0x28, value);
    value = arg8;
    gabi::store<u32>(sp + 0x2C, value);
    value = arg9;
    gabi::store<u32>(sp + 0x30, value);
    value = arg10;
    gabi::store<u32>(sp + 0x34, value);
    if (gabi::cpu->cr[6]) {
        for (u32 index = 0; index < 8; ++index) {
            u64 bits;
            memcpy(&bits, &gabi::cpu->f[index + 1].ps0, 8);
            gabi::store<u32>(sp + 0x38 + index * 8, (u32)(bits >> 32));
            gabi::store<u32>(sp + 0x38 + index * 8 + 4, (u32)bits);
        }
    }
    value = sp + 0x80;
    gabi::store<u32>(sp + 0x0C, value);
    value = sp + 0x18;
    gabi::store<u32>(sp + 0x10, value);
    value = 2;
    gabi::store<u8>(sp + 0x08, (u8)value);
    value = 0;
    gabi::store<u8>(sp + 0x09, (u8)value);
    return gabi::call<s32>(0x023C745C, arg3, arg4, gabi::at<u8>(sp + 8));
}

VERIFY(0x023C74C8, formatVariadic023C74C8);
