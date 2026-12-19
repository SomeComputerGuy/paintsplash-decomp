#include "paintsplash.h"
#include "Class_0259C410.h"

static void clearNonNullFields_0259C410(Class_0259C410* self)
{
    PAINTSPLASH_FUNC(0x0259C410, void, self);
    u32 field4 = self->field_0x4; self->field_0x0 = 0;
    if ((s32)field4 != 0) {
        gabi::call<void>(0x0241413C, field4); self->field_0x4 = 0;
    }
    u32 fieldC = self->field_0xC;
    if ((s32)fieldC != 0) {
        gabi::call<void>(0x0241413C, fieldC); self->field_0xC = 0;
    }
    u32 field10 = self->field_0x10;
    if ((s32)field10 != 0) {
        gabi::call<void>(0x0241413C, field10); self->field_0x10 = 0;
    }
}

VERIFY(0x0259C410, clearNonNullFields_0259C410);
