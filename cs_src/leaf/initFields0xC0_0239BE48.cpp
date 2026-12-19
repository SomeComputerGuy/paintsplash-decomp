#include "paintsplash.h"
#include "Class_0239BE48.h"
#include "g_globals.h"

static void initFields0xC0_0239BE48(Class_0239BE48* self)
{
    PAINTSPLASH_FUNC(0x0239BE48, void, self);
    f32 repeated = g_1003ED5C.get();
    self->field_0xC0 = 1, self->field_0xC4 = repeated, self->field_0xC8 = repeated, self->field_0xCC = repeated, self->field_0xD0 = g_1003ED58.get();
}

VERIFY(0x0239BE48, initFields0xC0_0239BE48);
