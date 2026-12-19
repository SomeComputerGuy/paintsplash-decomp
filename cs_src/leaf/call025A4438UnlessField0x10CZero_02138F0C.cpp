#include "paintsplash.h"
#include "Class_02138F0C.h"

static u32 call025A4438UnlessField0x10CZero_02138F0C(Class_02138F0C* self)
{
    PAINTSPLASH_FUNC(0x02138F0C, u32, self);
    if (self->field_0x10C.get() == 0) return 1u;
    return gabi::call<u32>(0x025A4438);
}

VERIFY(0x02138F0C, call025A4438UnlessField0x10CZero_02138F0C);
