#include "paintsplash.h"
#include "Class_023EBAF8.h"

static u32 getEntryAddress_023EBAF8(Class_023EBAF8* self)
{
    PAINTSPLASH_FUNC(0x023EBAF8, u32, self);
    return gabi::ea(self) + 0x78u + self->field_0x110 * 0x4Cu;
}

VERIFY(0x023EBAF8, getEntryAddress_023EBAF8);
