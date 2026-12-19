#include "paintsplash.h"
#include "Class_02679590.h"

static u32 applyTwoFields_02679590(Class_02679590* self)
{
    PAINTSPLASH_FUNC(0x02679590, u32, self);
    gabi::call<void>(0x02678968, self, self->field_0x10.get());
    return gabi::call<u32>(0x02678A9C, self, self->field_0x18.get());
}

VERIFY(0x02679590, applyTwoFields_02679590);
