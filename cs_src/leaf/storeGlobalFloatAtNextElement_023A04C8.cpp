#include "paintsplash.h"
#include "Class_023A5974.h"
#include "g_globals.h"

static void storeGlobalFloatAtNextElement_023A04C8(Class_023A5974* self)
{
    PAINTSPLASH_FUNC(0x023A04C8, void, self);
    u32 count = self->field_0x198, base = self->field_0x190;
    self->field_0x198 = count + 1u, gabi::store<f32>(base + count * 0x28u + 0x20u, g_1003F1A0.get()), gabi::store<f32>(base + count * 0x28u + 0x24u, g_1003F1A0.get());
}

VERIFY(0x023A04C8, storeGlobalFloatAtNextElement_023A04C8);
