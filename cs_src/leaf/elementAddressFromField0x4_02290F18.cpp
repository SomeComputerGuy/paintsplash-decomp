#include "paintsplash.h"
#include "Class_02290F18.h"

static u32 elementAddressFromField0x4_02290F18(Class_02290F18* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02290F18, u32, self, index);
    u32 offset = (index << 3) & 0xFFFFFFF8u;
    return self->field_0x4 + offset;
}

VERIFY(0x02290F18, elementAddressFromField0x4_02290F18);
