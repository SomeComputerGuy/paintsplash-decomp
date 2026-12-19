#include "paintsplash.h"
#include "Class_0264D24C.h"

static void initSelfPointers_0264D82C(Class_0264D24C* self)
{
    PAINTSPLASH_FUNC(0x0264D82C, void, self);
    self->field_0x58 = gabi::ea(self) + 0x5Du, self->field_0x50 = gabi::ea(self) + 0x9Du, self->field_0x54 = gabi::ea(self) + 0xDDu;
}

VERIFY(0x0264D82C, initSelfPointers_0264D82C);
