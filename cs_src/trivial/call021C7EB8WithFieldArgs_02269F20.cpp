#include "paintsplash.h"
#include "Class_02269F20.h"

PAINTSPLASH_OPAQUE(Container02269F20);

static void call021C7EB8WithFieldArgs_02269F20(Class_02269F20* self, Container02269F20* container)
{
    PAINTSPLASH_FUNC(0x02269F20, void, self, container);
    gabi::call<void>(0x021C7EB8, container, (u32)self->field_0x4, (u32)self->field_0x8);
}

VERIFY(0x02269F20, call021C7EB8WithFieldArgs_02269F20);
