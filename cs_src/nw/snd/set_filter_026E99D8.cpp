#include "paintsplash.h"
#include "Class_026E99D8.h"
#include "g_globals.h"

static void setFilter026E99D8(Class_026E99D8* self, u32 type, f64 amount)
{
    PAINTSPLASH_FUNC(0x026E99D8, void, self, type, amount);
    u8 oldType = self->field_0x382; f64 value = amount;
    if (value > (f64)g_100AA5C4.get()) value = (f64)g_100AA5C4.get();
    else value = value >= 0.0 ? value : (f64)g_100AA5D0.get();
    bool typeChanged = type != oldType;
    if (typeChanged) self->field_0x382 = (u8)type;
    if (value != (f64)(f32)self->field_0x39C) {
        self->field_0x39C = (f32)value, self->field_0x380 = (u16)self->field_0x380 | 0x20;
    } else if (typeChanged) {
        self->field_0x380 = (u16)self->field_0x380 | 0x20;
    }
}

VERIFY(0x026E99D8, setFilter026E99D8);
