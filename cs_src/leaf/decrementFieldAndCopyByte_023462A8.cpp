#include "paintsplash.h"
#include "Class_023462A8.h"

static u32 decrementFieldAndCopyByte_023462A8(Class_023462A8* self, u8* outByte)
{
    PAINTSPLASH_FUNC(0x023462A8, u32, self, outByte);
    u32 remaining = self->field_0x4.get(), cursor = self->field_0x0.get();
    if (remaining == 0) return 0x10u;
    self->field_0x4 = remaining - 1u, self->field_0x0 = cursor + 1u;
    *gabi::at<be<u8>>(gabi::ea(outByte)) = *gabi::at<be<u8>>(self->field_0x0.get() - 1u);
    return 0u;
}

VERIFY(0x023462A8, decrementFieldAndCopyByte_023462A8);
