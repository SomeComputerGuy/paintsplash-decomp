#include "paintsplash.h"
#include "Class_022EBFDC.h"

static u32 isUnowned_022EBFDC(Class_022EBFDC* self, u32 other)
{
    PAINTSPLASH_FUNC(0x022EBFDC, u32, self, other);
    if (self->field_0xC1F != 0)
        return 0;
    if (gabi::ea(self) == other)
        return 0;
    if (self->field_0xF24 == other)
        return 0;
    return 1;
}

VERIFY(0x022EBFDC, isUnowned_022EBFDC);
