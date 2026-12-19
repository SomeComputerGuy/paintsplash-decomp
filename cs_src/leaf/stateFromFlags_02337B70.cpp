#include "paintsplash.h"
#include "Class_02337A7C.h"

static u32 stateFromFlags_02337B70(Class_02337A7C* self)
{
    PAINTSPLASH_FUNC(0x02337B70, u32, self);
    if ((self->field_0x8 & 0x01E8u) != 8u)
        return 0u;
    if ((self->field_0x24 & 8u) == 0u)
        return 1u;
    return 2u;
}

VERIFY(0x02337B70, stateFromFlags_02337B70);
