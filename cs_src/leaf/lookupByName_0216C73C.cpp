#include "paintsplash.h"
#include "Class_0216C73C.h"

static u32 lookupByName_0216C73C(Class_0216C73C* self, const char* name)
{
    PAINTSPLASH_FUNC(0x0216C73C, u32, self, name);
    if (self->field_0x471 == 0) return 0u;
    return gabi::call<u32>(0x0216A4E8, (u32)self->field_0x448, gabi::ea(name));
}

VERIFY(0x0216C73C, lookupByName_0216C73C);
