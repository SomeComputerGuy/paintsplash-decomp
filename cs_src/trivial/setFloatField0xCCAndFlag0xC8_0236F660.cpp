#include "paintsplash.h"
#include "Class_0236F660.h"

static void setFloatField0xCCAndFlag0xC8_0236F660(Class_0236F660* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0236F660, void, self, value);
    self->field_0xCC = value; self->field_0xC8 = 1;
}

VERIFY(0x0236F660, setFloatField0xCCAndFlag0xC8_0236F660);
