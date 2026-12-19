#include "paintsplash.h"
#include "Class_02481AD8.h"

static Pair32 getPair_02481AD8(Class_02481AD8* self)
{
    PAINTSPLASH_FUNC(0x02481AD8, Pair32, self);
    return Pair32{self->field_0x0, self->field_0x4};
}
VERIFY(0x02481AD8, getPair_02481AD8);
