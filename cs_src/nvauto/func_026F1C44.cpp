#include "paintsplash.h"

static void func_026F1C44(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F1C44, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x174, 0x100AD69C);
        gabi::store<s32>(arg0 + 0x18C, 0x100AD70C);
        gabi::store<s32>(arg0 + 0x180, 0x100AD6F4);
        gabi::call<s32>(0x026F1B9C, arg0);
        gabi::call<s32>(0x0274F408, arg0, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x026F1C44, func_026F1C44);
