#include "paintsplash.h"
#include "Class_02271248.h"

static u32 replaceField_02271248(Class_02271248* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02271248, u32, self, value);
    gabi::call<u32>(0x023778F4, (u32)self->field_0xF0.get(), value); u32 old = self->field_0xE8;
    self->field_0xE8 = value;
    return old;
}
VERIFY(0x02271248, replaceField_02271248);
