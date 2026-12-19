#include "paintsplash.h"
#include "Class_0262C1C0.h"

static void call0262F958AndClearByte0xFA_0262C1C0(Class_0262C1C0* self)
{
    PAINTSPLASH_FUNC(0x0262C1C0, void, self);
    gabi::call<u32>(0x0262F958, self);
    self->field_0xFA = 0u;
}

VERIFY(0x0262C1C0, call0262F958AndClearByte0xFA_0262C1C0);
