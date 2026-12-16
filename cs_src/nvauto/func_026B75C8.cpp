#include "paintsplash.h"

static void func_026B75C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B75C8, void, arg0);
    gabi::call<s32>(0x026B8E30, arg0 + 0x224);
    gabi::store<s32>(arg0 + 0x270, 0);
    gabi::store<s32>(arg0 + 0x25C, 0);
    gabi::store<s32>(arg0 + 0x274, 0);
    gabi::store<s32>(arg0 + 0x260, 0);
}

VERIFY(0x026B75C8, func_026B75C8);
