#include "paintsplash.h"
#include "Class_026D17DC.h"

static u32 getSelfPlusField0x14_026D17DC(Class_026D17DC* self)
{
    PAINTSPLASH_FUNC(0x026D17DC, u32, self);
    return gabi::ea(self) + self->field_0x14;
}

VERIFY(0x026D17DC, getSelfPlusField0x14_026D17DC);
