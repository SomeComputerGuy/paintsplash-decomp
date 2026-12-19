#include "paintsplash.h"
#include "Class_0239B684.h"

static void setFloatField0xD4_0239B684(Class_0239B684* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0239B684, void, self, value);
    if (self->field_0xD4 == value) return;
    self->field_0xD4 = value;
    gabi::call<void>(0x0239B644, self, 0u, value);
}

VERIFY(0x0239B684, setFloatField0xD4_0239B684);
