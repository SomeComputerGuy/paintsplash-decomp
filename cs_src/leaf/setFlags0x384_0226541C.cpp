#include "paintsplash.h"
#include "Class_0226541C.h"

static void setFlags0x384_0226541C(Class_0226541C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0226541C, void, self, flags);
    self->field_0x384 |= flags;
}

VERIFY(0x0226541C, setFlags0x384_0226541C);
