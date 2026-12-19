#include "paintsplash.h"
#include "Class_0231FE8C.h"

static u32 checkFlagAndQuery_0231FE8C(Class_0231FE8C* self, u32 argument4)
{
    PAINTSPLASH_FUNC(0x0231FE8C, u32, self, argument4);
    if ((self->field_0x980 & 1u) == 0) return 0;
    if (gabi::call<u32>(0x0231FD88u, self, argument4) == 0) return 0;
    return 1;
}

VERIFY(0x0231FE8C, checkFlagAndQuery_0231FE8C);
