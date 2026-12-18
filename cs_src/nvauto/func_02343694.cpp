#include "paintsplash.h"

static s32 func_02343694(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02343694, s32, arg0, arg1, arg2);
    s32 temp_r28;
    s32 temp_r31;
    s32 temp_r3;

    if (!(arg1 & 0x3F) && !(arg2 & 0x3F)) {
        return gabi::call<s32>(0x02696E88, arg0, arg1, arg2);
    }
    temp_r28 = (s32)((arg2 & 0xFFFFFFC0u) + 0x40);
    temp_r3 = gabi::call<s32>(0x02414110, temp_r28, 0x40);
    gabi::call<void>(0xC0004888, temp_r3, arg1);
    temp_r31 = gabi::call<s32>(0x02696E88, arg0, temp_r3, temp_r28);
    gabi::call<void>(0x0241413C, temp_r3);
    return temp_r31;
}

VERIFY(0x02343694, func_02343694);
