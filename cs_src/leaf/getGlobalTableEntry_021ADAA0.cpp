#include "paintsplash.h"
#include "Class_021ADAA0.h"

static u32 getGlobalTableEntry_021ADAA0(Class_021ADAA0* self)
{
    PAINTSPLASH_FUNC(0x021ADAA0, u32, self);
    return gabi::load<u32>(0x100B3E78u + (self->field_0x3404 << 2));
}

VERIFY(0x021ADAA0, getGlobalTableEntry_021ADAA0);
