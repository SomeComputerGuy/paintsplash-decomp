#include "paintsplash.h"
#include "Class_0225E48C.h"

static u32 testMaskedField0x270_0225E48C(Class_0225E48C* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x0225E48C, u32, self, mask);
    return (self->field_0x270 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x0225E48C, testMaskedField0x270_0225E48C);
