#include "paintsplash.h"
#include "Class_02423D98.h"
#include "g_globals.h"

static void setFloatFields0x8And0xCFromGlobal100464D4_02423D98(Class_02423D98* self)
{
    PAINTSPLASH_FUNC(0x02423D98, void, self);
    self->field_0x8 = self->field_0xC = g_100464D4.get();
}

VERIFY(0x02423D98, setFloatFields0x8And0xCFromGlobal100464D4_02423D98);
