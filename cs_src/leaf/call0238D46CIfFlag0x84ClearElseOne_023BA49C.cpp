#include "paintsplash.h"
#include "Class_023BA49C.h"

static u32 call0238D46CIfFlag0x84ClearElseOne_023BA49C(Class_023BA49C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023BA49C, u32, self, argument);
    if (self->field_0x84 != 0u) return 1u;
    return gabi::call<u32>(0x0238D46C, self, argument);
}

VERIFY(0x023BA49C, call0238D46CIfFlag0x84ClearElseOne_023BA49C);
