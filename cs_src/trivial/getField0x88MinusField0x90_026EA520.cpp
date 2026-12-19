#include "paintsplash.h"
#include "Class_026EA520.h"

static u32 getField0x88MinusField0x90_026EA520(Class_026EA520* self)
{
    PAINTSPLASH_FUNC(0x026EA520, u32, self);
    return self->field_0x88.get() - self->field_0x90.get();
}

VERIFY(0x026EA520, getField0x88MinusField0x90_026EA520);
