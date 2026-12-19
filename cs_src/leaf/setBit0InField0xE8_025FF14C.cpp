#include "paintsplash.h"
#include "Class_025FF14C.h"

static void setBit0InField0xE8_025FF14C(Class_025FF14C* self)
{
    PAINTSPLASH_FUNC(0x025FF14C, void, self);
    self->field_0xE8 |= 1u;
}

VERIFY(0x025FF14C, setBit0InField0xE8_025FF14C);
