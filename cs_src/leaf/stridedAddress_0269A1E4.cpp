#include "paintsplash.h"
#include "Class_0269A1E4.h"

static u32 stridedAddress_0269A1E4(Class_0269A1E4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0269A1E4, u32, self, index);
    return self->field_0x0 + self->field_0x4 * index;
}

VERIFY(0x0269A1E4, stridedAddress_0269A1E4);
