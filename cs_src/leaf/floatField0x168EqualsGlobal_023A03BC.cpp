#include "paintsplash.h"
#include "Class_023A03BC.h"
#include "g_globals.h"

static u32 floatField0x168EqualsGlobal_023A03BC(Class_023A03BC* self)
{
    PAINTSPLASH_FUNC(0x023A03BC, u32, self);
    return self->field_0x168 == g_1003F1A0.get() ? 1u : 0u;
}

VERIFY(0x023A03BC, floatField0x168EqualsGlobal_023A03BC);
