#include "paintsplash.h"
#include "Class_026D11D8.h"

static u32 getSelfPlusField0x10_026D11D8(Class_026D11D8* self)
{
    PAINTSPLASH_FUNC(0x026D11D8, u32, self);
    return gabi::ea(self) + self->field_0x10;
}

VERIFY(0x026D11D8, getSelfPlusField0x10_026D11D8);
