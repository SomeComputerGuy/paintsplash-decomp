#include "paintsplash.h"
#include "Class_02719568.h"

static u32 checkFieldAndCall_02719E78(Class_02719568* self)
{
    PAINTSPLASH_FUNC(0x02719E78, u32, self);
    if (self->field_0x44C == 0u) return 0u;
    if (gabi::call<u32>(0x02719CC0, self) != 1u) return 1u;
    return 2u;
}

VERIFY(0x02719E78, checkFieldAndCall_02719E78);
