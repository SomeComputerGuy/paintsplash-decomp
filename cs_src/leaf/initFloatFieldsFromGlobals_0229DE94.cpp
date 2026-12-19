#include "paintsplash.h"
#include "Class_0229DE94.h"
#include "g_globals.h"

static void initFloatFieldsFromGlobals_0229DE94(Class_0229DE94* self)
{
    PAINTSPLASH_FUNC(0x0229DE94, void, self);
    self->field_0xC = g_100B4C4C.get(); self->field_0x10 = g_100B4C50.get();
}

VERIFY(0x0229DE94, initFloatFieldsFromGlobals_0229DE94);
