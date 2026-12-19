#include "paintsplash.h"
#include "Class_026D03F8.h"

static u32 isField0x8AtLeast0x20100_026D1838(Class_026D03F8* self)
{
    PAINTSPLASH_FUNC(0x026D1838, u32, self);
    return self->field_0x8 >= 0x20100u ? 1u : 0u;
}

VERIFY(0x026D1838, isField0x8AtLeast0x20100_026D1838);
