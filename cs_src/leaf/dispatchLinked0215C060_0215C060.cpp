#include "paintsplash.h"

struct Linked0215C060 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Linked0215C060, mField0x1, 0x1);

static void dispatchLinked0215C060(u32 selfAddr, u32 arg2, u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0215C060, void, selfAddr, arg2, arg3, arg4, arg5);
    u32 inner = gabi::call<u32>(0x02414A40, selfAddr + 0x530u);
    u32 linked = gabi::call<u32>(0x02134AD0, inner);
    if (gabi::at<Linked0215C060>(linked)->mField0x1 == 0) return;
    gabi::call<void>(0x021649BC, linked, arg2, arg3, arg4, arg5);
    gabi::call<void>(0x02136CC4, arg3, arg4, arg5);
}

VERIFY(0x0215C060, dispatchLinked0215C060);
