#include "paintsplash.h"
#include "Class_0223C95C.h"

static void init0223C95C(Class_0223C95C* self, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0223C95C, void, self, arg2, arg3, arg4);
    gabi::call<void>(0x02414A6Cu, gabi::ea(self) + 0x2E8u, arg2);
    self->field_0x2F0 = arg3;
    gabi::call<void>(0x02746684u, gabi::ea(self) + 0x2F4u, arg4);
}

VERIFY(0x0223C95C, init0223C95C);
