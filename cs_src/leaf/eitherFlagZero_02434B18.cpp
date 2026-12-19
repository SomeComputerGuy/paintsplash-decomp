#include "paintsplash.h"
#include "Class_02434AEC.h"

static u32 eitherFlagZero_02434B18(Class_02434AEC* self)
{
    PAINTSPLASH_FUNC(0x02434B18, u32, self);
    if (self->field_0xB6 == 0) {
        return 1u;
    }
    return self->field_0xB8 != 0 ? 1u : 0u;
}

VERIFY(0x02434B18, eitherFlagZero_02434B18);
