#include "paintsplash.h"
#include "Class_0214DD24.h"

static void reset_0214DD24(Class_0214DD24* self)
{
    PAINTSPLASH_FUNC(0x0214DD24, void, self);
    if (self->mFlags0x1 != 0) {
        return;
    }
    self->field_0x120 = (self->field_0x120 | 0x10000u) & 0xFFF3FFFFu; self->field_0x2EC = 0;
    gabi::call<void>(0x0214569C, self);
}

VERIFY(0x0214DD24, reset_0214DD24);
