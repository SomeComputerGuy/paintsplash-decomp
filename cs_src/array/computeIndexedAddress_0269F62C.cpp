#include "paintsplash.h"
#include "Class_0269F68C.h"

static u8* computeIndexedAddress_0269F62C(Class_0269F68C* self, u32 stride)
{
    PAINTSPLASH_FUNC(0x0269F62C, u8*, self, stride);
    u32 count = self->field_0x5C, end = 0u;
    if ((s32)count != 0) {
        end = gabi::ea(self) + 0x5Cu + count;
    }
    u32 offset = ((u32)self->field_0x0 + (u32)self->field_0x1) << 2;
    return gabi::at<u8>(end + offset * stride);
}

VERIFY(0x0269F62C, computeIndexedAddress_0269F62C);
