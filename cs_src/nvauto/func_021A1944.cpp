#include "paintsplash.h"

static void func_021A1944(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021A1944, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 4), 0x10020a20u);
        gabi::store<u32>((u32)(arg0 + 0xc), 0x10020a98u);
        gabi::call<void>(0x021A1634, arg0);
        if (arg0 != -0x103c) {
            gabi::call<void>(0x021A93C4, arg0 + 0x103c);
        }
        gabi::call<void>(0x021A1854, arg0 + 0xff8, 2);
        gabi::call<void>(0x021A18A4, arg0 + 0xff0, 2);
        gabi::call<void>(0x0217AAA4, arg0 + 0xd80, 2);
        gabi::call<void>(0x0217AAA4, arg0 + 0xb10, 2);
        gabi::call<void>(0x0274616C, arg0 + 0x3e0, 10, 0xb8, 0x21a18f4, 0);
        gabi::call<void>(0x02635B58, arg0 + 0x378, 2);
        gabi::call<void>(0x0262FB98, arg0 + 0x270, 2);
        gabi::call<void>(0x0217AD90, arg0, 0);
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x021A1944, func_021A1944);
