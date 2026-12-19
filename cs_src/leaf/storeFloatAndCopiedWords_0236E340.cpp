#include "paintsplash.h"
#include "Class_0236E340.h"
#include "g_globals.h"

static void storeFloatAndCopiedWords_0236E340(Class_0236E340* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0236E340, void, self, first, second);
    u32 field0x74 = self->field_0x74; self->field_0x54_f32 = first; u32 field0x54 = gabi::f32_bits(self->field_0x54_f32); self->field_0x64 = field0x74; self->field_0x6C = field0x54; u32 field0x70 = self->field_0x70;
    f32 constant = g_1003A8A8.get(); self->field_0x60 = field0x70; self->field_0x58 = constant; u32 field0x50 = self->field_0x50;
    self->field_0x5C = second; self->field_0x68 = field0x50;
}

VERIFY(0x0236E340, storeFloatAndCopiedWords_0236E340);
