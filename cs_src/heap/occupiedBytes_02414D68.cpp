#include "paintsplash.h"
#include "Class_10043DD8.h"

static u32 occupiedBytes_02414D68(Class_10043DD8* self)
{
    PAINTSPLASH_FUNC(0x02414D68, u32, self);
    u32 heap = self->field_0x0;
    u32 freeCount = gabi::call<u32>(0xC0004528u, heap);
    return self->field_0x2C - freeCount;
}

VERIFY(0x02414D68, occupiedBytes_02414D68);
