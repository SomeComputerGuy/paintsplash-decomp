#include "paintsplash.h"

struct Object0223C95C {
    u8 _pad0x2F0[0x2F0];
    be<u32> mField0x2F0;
};

PAINTSPLASH_OFFSET(Object0223C95C, mField0x2F0, 0x2F0);

static void init0223C95C(Object0223C95C* self, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0223C95C, void, self, arg2, arg3, arg4);
    gabi::call<void>(0x02414A6Cu, gabi::ea(self) + 0x2E8u, arg2);
    self->mField0x2F0 = arg3;
    gabi::call<void>(0x02746684u, gabi::ea(self) + 0x2F4u, arg4);
}

VERIFY(0x0223C95C, init0223C95C);
