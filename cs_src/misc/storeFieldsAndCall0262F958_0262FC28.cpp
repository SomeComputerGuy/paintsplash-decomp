#include "paintsplash.h"
#include "Class_0262FC28.h"

static void storeFieldsAndCall0262F958_0262FC28(Class_0262FC28* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0262FC28, void, self, first, second, third);
    gabi::call<void>(0x0262F958, self);
    self->field_0x0 = first, self->field_0x10 = 0u, self->field_0x8 = third, self->field_0x48 = 0u, self->field_0x4 = second, self->field_0x18 = 0u, self->field_0x14 = 0u;
}

VERIFY(0x0262FC28, storeFieldsAndCall0262F958_0262FC28);
