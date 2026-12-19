#include "paintsplash.h"
#include "Class_02115FAC.h"

static void andNotField0x3C_02115FAC(Class_02115FAC* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02115FAC, void, self, mask);
    self->field_0x3C &= ~mask;
}

VERIFY(0x02115FAC, andNotField0x3C_02115FAC);
