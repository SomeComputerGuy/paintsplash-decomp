#include "paintsplash.h"
#include "Class_02174ADC.h"

static u32 forward_02174AD0(Class_02174ADC* self)
{
    PAINTSPLASH_FUNC(0x02174AD0, u32, self);
    return gabi::call<u32>(0x0212E7F0, (u32)self->field_0xC, 11u);
}

VERIFY(0x02174AD0, forward_02174AD0);
