#include "paintsplash.h"
#include "Class_02379830.h"

static void pushRing0237B508(Class_02379830* self, u8* value)
{
    PAINTSPLASH_FUNC(0x0237B508, void, self, value);
    u32 offset = self->field_0x6C; u32 valueAddress = gabi::ea(value); gabi::store<u32>(valueAddress + offset, 0u); gabi::store<u32>(valueAddress + offset + 4u, 0u); u32 head = gabi::load<u32>(self->field_0x60);
    if (head == 0) {
        self->field_0x64 = valueAddress; self->field_0x68 = valueAddress;
        return;
    }
    gabi::store<u32>(self->field_0x68 + self->field_0x6C + 4u, valueAddress); gabi::store<u32>(valueAddress + self->field_0x6C, gabi::load<u32>(self->field_0x60)); self->field_0x68 = valueAddress;
}

VERIFY(0x0237B508, pushRing0237B508);
