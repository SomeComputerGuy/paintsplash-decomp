#include "paintsplash.h"

static void func_026535A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026535A8, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0, 0x100948C8);
        gabi::call<s32>(0x02652218, arg0, -1);
        gabi::call<s32>(0x02653534, arg0);
        gabi::store<s32>(arg0 + 0x14, 0);
        gabi::call<s32>(0x0274616C, arg0 + 0x25C, 0x21, 4, 0x02654160, 0);
        gabi::call<s32>(0x026797BC, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x026535A8, func_026535A8);
