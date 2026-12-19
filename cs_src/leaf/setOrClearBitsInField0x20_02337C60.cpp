#include "paintsplash.h"
#include "Class_02337C60.h"

static void setOrClearBitsInField0x20_02337C60(Class_02337C60* self, u32 mask, u32 clearBits)
{
    PAINTSPLASH_FUNC(0x02337C60, void, self, mask, clearBits);
    if (clearBits == 0u)
        self->field_0x20 &= ~mask;
    else
        self->field_0x20 |= mask;
}

VERIFY(0x02337C60, setOrClearBitsInField0x20_02337C60);
