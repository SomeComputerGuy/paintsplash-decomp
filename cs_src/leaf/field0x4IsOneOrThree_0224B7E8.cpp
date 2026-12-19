#include "paintsplash.h"
#include "Class_0224B7E8.h"

static u32 field0x4IsOneOrThree_0224B7E8(Class_0224B7E8* self)
{
    PAINTSPLASH_FUNC(0x0224B7E8, u32, self);
    u32 field0x4 = self->field_0x4;
    if (field0x4 == 1u) return 1u;
    if (field0x4 == 3u) return 1u;
    return 0u;
}

VERIFY(0x0224B7E8, field0x4IsOneOrThree_0224B7E8);
