#include "paintsplash.h"
#include "Class_023ABBBC.h"
#include "g_globals.h"

static f32 maximumFloatAndConstant_023A98B4(Class_023ABBBC* self)
{
    PAINTSPLASH_FUNC(0x023A98B4, f32, self);
    f32 difference = gabi::fsubs_ppc(self->field_0x164, self->field_0x168); f32 constant = g_1003F1A0.get();
    if (constant < difference) return difference;
    return constant;
}

VERIFY(0x023A98B4, maximumFloatAndConstant_023A98B4);
