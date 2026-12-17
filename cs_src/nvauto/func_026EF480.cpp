#include "paintsplash.h"

static void func_026EF480(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026EF480, void, arg0);
    gabi::call<void>(0x026EF054, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x184) != 0) {
        gabi::store<s8>(arg0 + 0x186, (s8)1);
        gabi::call<void>(0x026EF14C, arg0);
        gabi::call<void>(0x026EF1CC, arg0);
        gabi::call<void>(0x026EF3D0, arg0);
        gabi::store<s32>(arg0 + 0x1A0, 0);
        gabi::call<void>(0xC0004790, arg0);
        gabi::store<u8>(arg0 + 0x184, 0u); gabi::store<s8>(arg0 + 0x24, (s8)0);
    }
}

VERIFY(0x026EF480, func_026EF480);
