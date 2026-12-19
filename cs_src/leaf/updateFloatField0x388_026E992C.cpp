#include "paintsplash.h"
#include "Class_026E992C.h"
#include "g_globals.h"

static void updateFloatField0x388_026E992C(Class_026E992C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026E992C, void, self, value);
    f32 selected = value >= 0.0f ? value : g_100AA5D0.get();
    if (selected == static_cast<f32>(self->field_0x388)) return;
    self->field_0x388 = selected, self->field_0x380 = static_cast<u16>(static_cast<u32>(self->field_0x380) | 0x40u);
}

VERIFY(0x026E992C, updateFloatField0x388_026E992C);
