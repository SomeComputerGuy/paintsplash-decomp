#include "paintsplash.h"
#include "Class_02313D18.h"

static u32 isField0xCNonZero_02313D18(Class_02313D18* self)
{
    PAINTSPLASH_FUNC(0x02313D18, u32, self);
    return self->field_0xC != 0;
}

VERIFY(0x02313D18, isField0xCNonZero_02313D18);
