#include "paintsplash.h"
#include "Class_025ECC54.h"

static void initObject_025ECC54(Class_025ECC54* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025ECC54, void, self, flags);
    if (self == nullptr) return;
    self->field_0xA0 = 0x1008B670u;
    gabi::call<void>(0x025E3F4C, gabi::at<u8>(gabi::ea(self) + 0x4D4u));
    gabi::call<void>(0x025E3FC8, gabi::at<u8>(gabi::ea(self) + 0x4D4u), 2u);
    gabi::call<void>(0x025E337C, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025ECC54, initObject_025ECC54);
