#include "paintsplash.h"

static void func_026D045C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026D045C, void, arg0);
    gabi::call<void>(0x026D0434, gabi::load<s32>(arg0));
}

VERIFY(0x026D045C, func_026D045C);
