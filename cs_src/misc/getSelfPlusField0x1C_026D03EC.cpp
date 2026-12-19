#include "paintsplash.h"
#include "Class_026D03EC.h"

static u32 getSelfPlusField0x1C_026D03EC(Class_026D03EC* self)
{
    PAINTSPLASH_FUNC(0x026D03EC, u32, self);
    return gabi::ea(self) + self->field_0x1C;
}

VERIFY(0x026D03EC, getSelfPlusField0x1C_026D03EC);
