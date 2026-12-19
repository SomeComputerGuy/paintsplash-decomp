#include "paintsplash.h"
#include "Class_02115F9C.h"

static void orField0x3C_02115F9C(Class_02115F9C* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02115F9C, void, self, mask);
    self->field_0x3C |= mask;
}

VERIFY(0x02115F9C, orField0x3C_02115F9C);
