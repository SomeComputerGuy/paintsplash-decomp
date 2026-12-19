#include "paintsplash.h"
#include "Class_02403270.h"

static void releaseChild02403230(Class_02403270* self)
{
    PAINTSPLASH_FUNC(0x02403230, void, self);
    u32 child = self->field_0x4;
    if (child != 0) {
        gabi::call<void>(0x02374598, child);
        self->field_0x4 = 0;
    }
}

VERIFY(0x02403230, releaseChild02403230);
