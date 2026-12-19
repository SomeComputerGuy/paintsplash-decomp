#include "paintsplash.h"
#include "Class_022C46DC.h"

static u32 testMaskedField0x97C_022C46DC(Class_022C46DC* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x022C46DC, u32, self, mask);
    return (self->field_0x97C & mask) != 0u ? 1u : 0u;
}

VERIFY(0x022C46DC, testMaskedField0x97C_022C46DC);
