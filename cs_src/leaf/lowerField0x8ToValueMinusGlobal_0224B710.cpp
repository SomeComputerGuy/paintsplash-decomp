#include "paintsplash.h"
#include "Class_0224B710.h"
#include "g_globals.h"

static void lowerField0x8ToValueMinusGlobal_0224B710(Class_0224B710* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0224B710, void, self, value);
    f32 shiftedValue = gabi::fsubs_ppc(value, g_100295B4.get()); self->field_0xC = value;
    if (!(self->field_0x8 > shiftedValue)) return;
    self->field_0x8 = shiftedValue;
}

VERIFY(0x0224B710, lowerField0x8ToValueMinusGlobal_0224B710);
