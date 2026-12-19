#include "paintsplash.h"
#include "Class_022F1534.h"

static void applyToLinkedField_022F155C(Class_022F1534* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x022F155C, void, self, first, second);
    if (self->field_0x0 != 0) {
        u32 field0 = self->field_0x0; u32 linked = gabi::call<u32>(0x02379F54, field0, 0u);
        if (linked != 0) {
            f32 value = self->field_0x230; gabi::call<void>(0x0230578C, linked, gabi::ea(self) + 0x224u, first, second, value);
        }
    }
}
VERIFY(0x022F155C, applyToLinkedField_022F155C);
