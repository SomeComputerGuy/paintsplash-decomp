#include "paintsplash.h"
#include "Class_02262EB4.h"

static f32 updateFloatField_02262EB4(Class_02262EB4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02262EB4, f32, self, value);
    if (self->field_0x288.get() != value) {
        self->mFlags0x524 = (self->field_0x54A = 1, self->mFlags0x524.get() & 0xFFFFFFF7u);
    }
    self->field_0x288 = value;
    gabi::call<void>(0x0225CCDC, self, 0u);
    return self->field_0x288.get();
}

VERIFY(0x02262EB4, updateFloatField_02262EB4);
