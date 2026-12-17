#include "paintsplash.h"

static void func_0230FC68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230FC68, void, arg0);
    switch ((s32)gabi::load<u32>((u32)(arg0 + 0xc))) {
    case 0:
        gabi::call<void>(0x0230F864, arg0);
        return;
    case 1:
        gabi::call<void>(0x0230F93C, arg0);
        return;
    case 2:
        gabi::call<void>(0x0230F9E0, arg0);
        return;
    case 3:
        gabi::call<void>(0x0230FA2C, arg0);
        return;
    case 4:
        gabi::call<void>(0x0230FA6C, arg0);
        return;
    case 5:
        gabi::call<void>(0x0230FB24, arg0);
        return;
    case 6:
        gabi::call<void>(0x0230FB78, arg0);
        return;
    case 7:
        gabi::call<void>(0x0230FC10, arg0);
        return;
    default:
        return;
    }
}

VERIFY(0x0230FC68, func_0230FC68);
