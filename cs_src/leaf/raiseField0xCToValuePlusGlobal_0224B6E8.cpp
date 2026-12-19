#include "paintsplash.h"
#include "Class_0224B6E8.h"
#include "g_globals.h"

static void raiseField0xCToValuePlusGlobal_0224B6E8(Class_0224B6E8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0224B6E8, void, self, value);
    f32 shiftedValue = gabi::fadds_ppc(value, g_100295B4.get()); self->field_0x8 = value;
    if (!(self->field_0xC < shiftedValue)) return;
    self->field_0xC = shiftedValue;
}

VERIFY(0x0224B6E8, raiseField0xCToValuePlusGlobal_0224B6E8);
