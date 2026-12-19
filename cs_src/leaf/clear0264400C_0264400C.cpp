#include "paintsplash.h"
#include "Class_0264400C.h"

static void clear0264400C_0264400C(Class_0264400C* self)
{
    PAINTSPLASH_FUNC(0x0264400C, void, self);
    u32 field = self->field_0x4.get();
    if (field != 0u) gabi::call<void>(0x0241406Cu, field);
    (self->field_0x4 = 0u, self->field_0x8 = 0u, self->field_0xC = 0u);
}

VERIFY(0x0264400C, clear0264400C_0264400C);
