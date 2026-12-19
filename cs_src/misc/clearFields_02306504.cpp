#include "paintsplash.h"
#include "Class_02306504.h"

static void clearFields_02306504(Class_02306504* self)
{
    PAINTSPLASH_FUNC(0x02306504, void, self);
    u32 first = self->field_0x0;
    if (first != 0) {
        gabi::call<void>(0x024140A0, first);
        self->field_0x0 = 0;
    }
    u32 second = self->field_0x8; self->field_0x4 = 0;
    if (second != 0) {
        gabi::call<void>(0x024140A0, second);
        self->field_0x8 = 0;
    }
    self->field_0xC = 0;
}

VERIFY(0x02306504, clearFields_02306504);
