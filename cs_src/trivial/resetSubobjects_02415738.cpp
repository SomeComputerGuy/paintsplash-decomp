#include "paintsplash.h"

static void resetSubobjects_02415738(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02415738, void, self, argument);
    if (self == nullptr)
        return;
    gabi::call<void>(0x024145CC, self + 0x3D8, 2u);
    gabi::call<void>(0x02415040, self + 0x394, 2u);
    gabi::call<void>(0x024145CC, self + 0x370, 2u);
    gabi::call<void>(0x024143B4, self + 0x30, 2u);
    gabi::call<void>(0x024145CC, self, 2u);
    if ((argument & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02415738, resetSubobjects_02415738);
