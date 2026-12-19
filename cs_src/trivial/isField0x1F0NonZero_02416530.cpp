#include "paintsplash.h"
#include "Class_024159EC.h"

static u32 isField0x1F0NonZero_02416530(Class_024159EC* self)
{
    PAINTSPLASH_FUNC(0x02416530, u32, self);
    return self->field_0x1F0 != 0;
}

VERIFY(0x02416530, isField0x1F0NonZero_02416530);
