#include "paintsplash.h"
#include "Class_0237CF98.h"

static u32 getField0xCPlus0x3C_0237CA5C(Class_0237CF98* self)
{
    PAINTSPLASH_FUNC(0x0237CA5C, u32, self);
    return self->mColorBuffer0.get() + 0x3Cu;
}

VERIFY(0x0237CA5C, getField0xCPlus0x3C_0237CA5C);
