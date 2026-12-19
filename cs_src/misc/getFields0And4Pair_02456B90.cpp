#include "paintsplash.h"
#include "Class_02456B90.h"

static Pair32 getFields0And4Pair02456B90(Class_02456B90* self)
{
    PAINTSPLASH_FUNC(0x02456B90, Pair32, self);
    return {self->field_0x0, self->field_0x4};
}
VERIFY(0x02456B90, getFields0And4Pair02456B90);
