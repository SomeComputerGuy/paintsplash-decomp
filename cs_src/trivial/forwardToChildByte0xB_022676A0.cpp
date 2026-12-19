#include "paintsplash.h"
#include "Class_022676A0.h"

static u32 forwardToChildByte0xB_022676A0(Class_022676A0* self)
{
    PAINTSPLASH_FUNC(0x022676A0, u32, self);
    u32 child = self->field_0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258F9C, child);
}

VERIFY(0x022676A0, forwardToChildByte0xB_022676A0);
