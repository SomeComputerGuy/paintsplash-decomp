#include "paintsplash.h"
#include "Class_0212DE04.h"

static u32 setField0x4CIfValueIsLess_021300A0(Class_0212DE04* self, f32 value)
{
    PAINTSPLASH_FUNC(0x021300A0, u32, self, value);
    f32 field = self->field_0x4C;
    if (value < field) {
        self->field_0x4C = value;
        return 1u;
    }
    return 0u;
}

VERIFY(0x021300A0, setField0x4CIfValueIsLess_021300A0);
