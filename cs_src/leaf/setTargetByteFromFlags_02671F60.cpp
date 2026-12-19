#include "paintsplash.h"
#include "Class_02671F60.h"

static void setTargetByteFromFlags_02671F60(Class_02671F60* self)
{
    PAINTSPLASH_FUNC(0x02671F60, void, self);
    u8 flag94 = self->field_0x94;
    if (flag94 == 0u) {
        u32 target = self->field_0x90;
        gabi::store<u8>(target, 0u);
        return;
    }
    u8 flag95 = self->field_0x95;
    if (flag95 == 0u) {
        u32 target = self->field_0x90;
        gabi::store<u8>(target, 0u);
        return;
    }
    u32 target = self->field_0x90;
    gabi::store<u8>(target, 1u);
}

VERIFY(0x02671F60, setTargetByteFromFlags_02671F60);
