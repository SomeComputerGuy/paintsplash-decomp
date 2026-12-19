#include "paintsplash.h"
#include "Class_021EB634.h"

static u32 allocFieldIfEmpty_021EB634(Class_021EB634* self)
{
    PAINTSPLASH_FUNC(0x021EB634, u32, self);
    u32 value = self->field_0x20;
    if (value == 0) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0x7D4u);
        self->field_0x20 = allocated;
        return allocated;
    }
    return gabi::ea(self);
}

VERIFY(0x021EB634, allocFieldIfEmpty_021EB634);
