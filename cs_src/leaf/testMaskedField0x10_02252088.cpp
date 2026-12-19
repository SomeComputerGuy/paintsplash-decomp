#include "paintsplash.h"
#include "Class_02252088.h"

static u32 testMaskedField0x10_02252088(Class_02252088* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02252088, u32, self, mask);
    return (self->field_0x10 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x02252088, testMaskedField0x10_02252088);
