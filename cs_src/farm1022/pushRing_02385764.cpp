#include "paintsplash.h"
#include "Class_02385764.h"

static void pushRing02385764(Class_02385764* self, u8* value)
{
    PAINTSPLASH_FUNC(0x02385764, void, self, value);
    u32 offset = self->field_0x14; u32 valueAddress = gabi::ea(value); gabi::store<u32>(valueAddress + offset, 0u); gabi::store<u32>(valueAddress + offset + 4u, 0u); u32 head = gabi::load<u32>(self->field_0x8);
    if (head == 0) {
        self->field_0xC = valueAddress; self->field_0x10 = valueAddress;
        return;
    }
    gabi::store<u32>(self->field_0x10 + self->field_0x14 + 4u, valueAddress); gabi::store<u32>(valueAddress + self->field_0x14, gabi::load<u32>(self->field_0x8)); self->field_0x10 = valueAddress;
}

VERIFY(0x02385764, pushRing02385764);
