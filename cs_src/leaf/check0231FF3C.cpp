#include "paintsplash.h"
#include "Class_022812D4.h"

static u32 check0231FF3C(Class_022812D4* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0231FF3C, u32, self, arg2);
    if (((self->field_0x97C.get() >> 5) & 1u) == 0u) return 0;
    if (gabi::call<u32>(0x0231FD88u, self, arg2) == 0u) return 0;
    if ((s32)self->field_0x510.get() == 18) {
        u32 result = gabi::call<u32>(0x0231FF2Cu, self);
        if ((s32)gabi::load<u32>(result) != 4) return 0;
    } else {
        u32 result = gabi::call<u32>(0x0231FF34u, self);
        if ((s32)gabi::load<u32>(result) != 2) return 0;
    }
    return 1;
}

VERIFY(0x0231FF3C, check0231FF3C);
