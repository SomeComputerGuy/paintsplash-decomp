#include "paintsplash.h"
#include "Class_023213C4.h"
#include "g_globals.h"

static f32 addGlobalToField023213C4(Class_023213C4* self)
{
    PAINTSPLASH_FUNC(0x023213C4, f32, self);
    return gabi::fadds_ppc(self->field_0xB10, g_100378AC.get());
}

VERIFY(0x023213C4, addGlobalToField023213C4);
