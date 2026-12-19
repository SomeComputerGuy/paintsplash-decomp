#include "paintsplash.h"
#include "Class_026D17BC.h"

static u32 getSelfPlusOffsetIfType257_026D17BC(Class_026D17BC* self)
{
    PAINTSPLASH_FUNC(0x026D17BC, u32, self);
    if (self->field_0x4 != 257) return 0u;
    return gabi::ea(self) + self->field_0x8;
}

VERIFY(0x026D17BC, getSelfPlusOffsetIfType257_026D17BC);
