#include "paintsplash.h"
#include "Class_0222F04C.h"

static void initEntry_02230214(Class_0222F04C* self, u32 values, u32 count)
{
    PAINTSPLASH_FUNC(0x02230214, void, self, values, count);
    u32 entry = self->field_0x2EC + self->field_0x2F0 * 0xE8u;
    gabi::call<void>(0x02232660, entry, values, count);
}

VERIFY(0x02230214, initEntry_02230214);
