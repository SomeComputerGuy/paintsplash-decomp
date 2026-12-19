#include "paintsplash.h"
#include "Class_021ED858.h"
#include "g_globals.h"

static u32 getFieldOrGlobal_021ED8D0(Class_021ED858* self)
{
    PAINTSPLASH_FUNC(0x021ED8D0, u32, self);
    if (self->field_0x4 == 0) return self->field_0x8;
    return g_100B40A8.get();
}

VERIFY(0x021ED8D0, getFieldOrGlobal_021ED8D0);
