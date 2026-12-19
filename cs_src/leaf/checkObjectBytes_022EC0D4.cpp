#include "paintsplash.h"
#include "Class_022EC0D4.h"

static u32 checkObjectBytes_022EC0D4(Class_022EC0D4* self)
{
    PAINTSPLASH_FUNC(0x022EC0D4, u32, self);
    if (self->field_0xC25 != 0u) return 0;
    if (self->field_0xC14 != 0u) return 1;
    return gabi::call<u32>(0x022EBCB0u, self) == 0u ? 1u : 0u;
}

VERIFY(0x022EC0D4, checkObjectBytes_022EC0D4);
