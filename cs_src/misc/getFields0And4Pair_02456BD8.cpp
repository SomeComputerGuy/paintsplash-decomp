#include "paintsplash.h"
#include "Class_02456BD8.h"

static Pair32 getFields0And4Pair02456BD8(Class_02456BD8* self)
{
    PAINTSPLASH_FUNC(0x02456BD8, Pair32, self);
    return {self->field_0x0, self->field_0x4};
}
VERIFY(0x02456BD8, getFields0And4Pair02456BD8);
