#include "paintsplash.h"
#include "Class_0238254C.h"

static void pushRing0238254C(Class_0238254C* self, u8* value)
{
    PAINTSPLASH_FUNC(0x0238254C, void, self, value);
    u32 offset = self->field_0x50; u32 valueAddress = gabi::ea(value); gabi::store<u32>(valueAddress + offset, 0u); gabi::store<u32>(valueAddress + offset + 4u, 0u); u32 head = gabi::load<u32>(self->field_0x44);
    if (head == 0) {
        self->field_0x48 = valueAddress; self->field_0x4C = valueAddress;
        return;
    }
    gabi::store<u32>(self->field_0x4C + self->field_0x50 + 4u, valueAddress); gabi::store<u32>(valueAddress + self->field_0x50, gabi::load<u32>(self->field_0x44)); self->field_0x4C = valueAddress;
}

VERIFY(0x0238254C, pushRing0238254C);
