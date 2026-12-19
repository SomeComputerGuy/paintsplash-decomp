#include "paintsplash.h"
#include "Class_026D03EC.h"

static u32 getSelfPlusField0x34_026D0428(Class_026D03EC* self)
{
    PAINTSPLASH_FUNC(0x026D0428, u32, self);
    return gabi::ea(self) + self->field_0x34;
}

VERIFY(0x026D0428, getSelfPlusField0x34_026D0428);
