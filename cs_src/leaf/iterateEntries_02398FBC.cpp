#include "paintsplash.h"
#include "Class_02398FBC.h"

static void iterateEntries_02398FBC(Class_02398FBC* self)
{
    PAINTSPLASH_FUNC(0x02398FBC, void, self);
    u32 offset = 0;
    for (u32 i = 0; i < self->field_0x124; i++) {
        gabi::call<void>(0x02403378, self->field_0x120 + offset, self->field_0x128.get(), self->field_0x12C.get());
        offset += 0x14u;
    }
}

VERIFY(0x02398FBC, iterateEntries_02398FBC);
