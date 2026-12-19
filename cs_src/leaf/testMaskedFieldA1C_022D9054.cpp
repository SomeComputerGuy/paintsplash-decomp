#include "paintsplash.h"
#include "Class_022D9054.h"

static u32 testMaskedFieldA1C_022D9054(Class_022D9054* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x022D9054, u32, self, mask);
    return (self->field_0xA1C & mask) != 0u ? 1u : 0u;
}

VERIFY(0x022D9054, testMaskedFieldA1C_022D9054);
