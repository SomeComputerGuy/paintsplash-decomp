#include "paintsplash.h"
#include "Class_0269A220.h"

static u32 stridedAddress_0269A220(Class_0269A220* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0269A220, u32, self, index);
    return self->mBase + self->mElementSize * index;
}

VERIFY(0x0269A220, stridedAddress_0269A220);
