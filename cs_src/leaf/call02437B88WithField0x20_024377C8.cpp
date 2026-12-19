#include "paintsplash.h"
#include "Class_024377C8.h"

static u32 call02437B88WithField0x20_024377C8(Class_024377C8* self, u32 value, u32 other)
{
    PAINTSPLASH_FUNC(0x024377C8, u32, self, value, other);
    if (value == 0 || self->field_0x70 == 3u || value == self->field_0x68) {
        return 0;
    }
    return gabi::call<u32>(0x02437B88, gabi::ea(self) + 0x20u, value, other);
}

VERIFY(0x024377C8, call02437B88WithField0x20_024377C8);
