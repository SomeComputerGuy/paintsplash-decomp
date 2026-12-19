#include "paintsplash.h"
#include "Class_0214569C.h"

static void setObjectFlagBits0214569C(Class_0214569C* self)
{
    PAINTSPLASH_FUNC(0x0214569C, void, self);
    gabi::call<void>(0x021302F0, self);
    self->field_0x120 = (self->field_0x120.get() | 0x10000u) & 0xFFF3FFFFu;
}

VERIFY(0x0214569C, setObjectFlagBits0214569C);
