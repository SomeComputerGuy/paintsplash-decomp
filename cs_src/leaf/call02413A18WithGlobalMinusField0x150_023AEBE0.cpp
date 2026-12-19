#include "paintsplash.h"
#include "Class_023AEBE0.h"
#include "g_globals.h"

static void call02413A18WithGlobalMinusField0x150_023AEBE0(Class_023AEBE0* self)
{
    PAINTSPLASH_FUNC(0x023AEBE0, void, self);
    f32 difference = gabi::fsubs_ppc(g_1003F1F0.get(), self->field_0x150);
    gabi::call<void>(0x02413A18, difference);
}

VERIFY(0x023AEBE0, call02413A18WithGlobalMinusField0x150_023AEBE0);
