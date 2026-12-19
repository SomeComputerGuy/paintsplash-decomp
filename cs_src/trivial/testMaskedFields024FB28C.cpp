#include "paintsplash.h"
#include "g_globals.h"

struct Object024FB28C {
    u8 _pad0x1170[0x1170];
    be<u32> mField0x1170;
    be<u32> mField0x1174;
};

PAINTSPLASH_OFFSET(Object024FB28C, mField0x1170, 0x1170);
PAINTSPLASH_OFFSET(Object024FB28C, mField0x1174, 0x1174);

static u32 testMaskedFields024FB28C(u32 argR3, u32 unusedArgR4, u32 mask0x1170, u32 mask0x1174)
{
    PAINTSPLASH_FUNC(0x024FB28C, u32, argR3, unusedArgR4, mask0x1170, mask0x1174);
    (void)unusedArgR4;
    u32 value = gabi::call<u32>(0x02414A40, argR3);
    value = gabi::call<u32>(0x021348B0, value);
    value = gabi::call<u32>(0x021B69F4, value);
    Object024FB28C* object = gabi::at<Object024FB28C>(value); u32 globalContext = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(globalContext + 0x14u, 1u); u32 combined = (object->mField0x1170 & mask0x1170) | (object->mField0x1174 & mask0x1174);
    return combined != 0u ? 1u : 0u;
}

VERIFY(0x024FB28C, testMaskedFields024FB28C);
