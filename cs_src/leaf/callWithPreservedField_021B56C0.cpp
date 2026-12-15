#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SubObject021B56C0);

struct Object021B56C0 {
    u8 _pad0x1614[0x1614];
    be<u32> mField0x1614;
    be<u32> mField0x1618;
};

PAINTSPLASH_OFFSET(Object021B56C0, mField0x1614, 0x1614);
PAINTSPLASH_OFFSET(Object021B56C0, mField0x1618, 0x1618);

static void callWithPreservedField_021B56C0(Object021B56C0* self)
{
    PAINTSPLASH_FUNC(0x021B56C0, void, self);
    u32 arg = self->mField0x1614, saved = self->mField0x1618;
    gabi::call<void>(0x02138B58, gabi::at<SubObject021B56C0>(gabi::ea(self) + 0x3B0u));
    gabi::call<void>(0x021452CC, gabi::at<SubObject021B56C0>(gabi::ea(self) + 0x3B0u), arg);
    self->mField0x1618 = saved;
}

VERIFY(0x021B56C0, callWithPreservedField_021B56C0);
