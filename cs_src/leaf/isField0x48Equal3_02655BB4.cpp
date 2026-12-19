#include "paintsplash.h"
#include "Class_02655BB4.h"

static u32 isField0x48Equal3_02655BB4(Class_02655BB4* self)
{
    PAINTSPLASH_FUNC(0x02655BB4, u32, self);
    return (self->field_0x48 ^ 3u) == 0u ? 1u : 0u;
}

VERIFY(0x02655BB4, isField0x48Equal3_02655BB4);
