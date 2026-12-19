#include "paintsplash.h"
#include "Class_0215F71C.h"

static u32 isByteField0x0NonZero_0215F71C(Class_0215F71C* self)
{
    PAINTSPLASH_FUNC(0x0215F71C, u32, self);
    return self->field_0x0 != 0;
}

VERIFY(0x0215F71C, isByteField0x0NonZero_0215F71C);
