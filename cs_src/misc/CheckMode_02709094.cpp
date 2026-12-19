#include "paintsplash.h"
#include "Class_02707820.h"

static u32 hasSupportedMode02709094(const Class_02707820* self)
{
    PAINTSPLASH_FUNC(0x02709094, u32, self);
    u32 mode = self->field_0x30; if (mode == 7u) return 1u; if (mode == 11u) return 1u; if (mode == 13u) return 1u; if (mode == 15u) return 1u;
    return 0u;
}

VERIFY(0x02709094, hasSupportedMode02709094);
