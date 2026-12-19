#include "paintsplash.h"
#include "Class_0226085C.h"

static u32 testAndMarkObject_0226085C(Class_0226085C* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0226085C, u32, self, arg4, arg5);
    if (gabi::call<u32>(0x02260694, self, arg4, arg5) == 0) return 0u;
    if (self->field_0x560 == self->field_0x55C) return 0u;
    self->field_0x565 = 1u;
    return 1u;
}

VERIFY(0x0226085C, testAndMarkObject_0226085C);
