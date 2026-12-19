#include "paintsplash.h"
#include "Class_02258B00.h"

static u32 testField0x4Equals4_02258E54(Class_02258B00* self)
{
    PAINTSPLASH_FUNC(0x02258E54, u32, self);
    return self->field_0x4 == 4u ? 1u : 0u;
}

VERIFY(0x02258E54, testField0x4Equals4_02258E54);
