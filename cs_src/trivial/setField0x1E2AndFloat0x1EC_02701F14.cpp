#include "paintsplash.h"
#include "Class_02701F14.h"

static void setField0x1E2AndFloat0x1EC_02701F14(Class_02701F14* self, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02701F14, void, self, value, floatValue);
    self->field_0x1E2 = (u8)value; self->field_0x1EC = floatValue;
}

VERIFY(0x02701F14, setField0x1E2AndFloat0x1EC_02701F14);
