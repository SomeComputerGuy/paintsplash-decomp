#include "paintsplash.h"
#include "Class_026D11E4.h"

static u32 getSelfPlusField0x4_026D12E0(Class_026D11E4* self)
{
    PAINTSPLASH_FUNC(0x026D12E0, u32, self);
    return gabi::ea(self) + self->field_0x4;
}

VERIFY(0x026D12E0, getSelfPlusField0x4_026D12E0);
