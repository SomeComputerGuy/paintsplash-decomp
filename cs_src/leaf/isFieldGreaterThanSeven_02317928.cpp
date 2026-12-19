#include "paintsplash.h"
#include "Class_023193E4.h"

static u32 isFieldGreaterThanSeven02317928(Class_023193E4* self)
{
    PAINTSPLASH_FUNC(0x02317928, u32, self);
    return self->field_0xD24 > 7u ? 1u : 0u;
}

VERIFY(0x02317928, isFieldGreaterThanSeven02317928);
