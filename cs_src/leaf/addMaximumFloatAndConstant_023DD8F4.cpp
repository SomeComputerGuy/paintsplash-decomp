#include "paintsplash.h"
#include "Class_023DD8F4.h"
#include "g_globals.h"

static f32 addMaximumFloatAndConstant_023DD8F4(Class_023DD8F4* self)
{
    PAINTSPLASH_FUNC(0x023DD8F4, f32, self);
    f32 value = self->field_0x10; f32 constant = g_100412E0.get();
    f32 chosen = value < constant ? constant : value;
    return gabi::fadds_ppc(self->field_0x8, chosen);
}

VERIFY(0x023DD8F4, addMaximumFloatAndConstant_023DD8F4);
