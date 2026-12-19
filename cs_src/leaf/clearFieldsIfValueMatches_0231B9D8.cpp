#include "paintsplash.h"
#include "Class_0231B9D8.h"

static void clearFieldsIfValueMatches_0231B9D8(Class_0231B9D8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0231B9D8, void, self, value);
    if (self->field_0xCA8 == value) {
        self->field_0x524 = self->field_0x524 & 0xFFFFFFEFu; gabi::call<void>(0x0225C970, self); self->field_0xCAC = 0u; self->field_0xCBC = 0u; self->field_0xCB4 = 0u; self->field_0xCB8 = 0u; self->field_0xCA8 = 0u; self->field_0xCB0 = 0u;
    }
}

VERIFY(0x0231B9D8, clearFieldsIfValueMatches_0231B9D8);
