#include "paintsplash.h"
#include "Class_022A9200.h"

static u32 isField0x48NonZero_022AA790(Class_022A9200* self)
{
    PAINTSPLASH_FUNC(0x022AA790, u32, self);
    return self->field_0x48 != 0;
}

VERIFY(0x022AA790, isField0x48NonZero_022AA790);
