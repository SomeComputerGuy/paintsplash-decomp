#include "paintsplash.h"
#include "Class_021C74B4.h"

static void setLinkedField0xE8_021C7C20(Class_021C74B4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021C7C20, void, self, value);
    u32 previous = self->field_0xE8;
    if (previous != 0u)
        gabi::store<u32>(previous + 0xE8u, 0u);
    self->field_0xE8 = value;
    if (value == 0u)
        return;
    gabi::store<u32>(value + 0xE8u, value);
}

VERIFY(0x021C7C20, setLinkedField0xE8_021C7C20);
