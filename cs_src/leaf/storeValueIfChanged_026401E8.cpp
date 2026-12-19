#include "paintsplash.h"
#include "Class_026401E8.h"

static void storeValueIfChanged_026401E8(Class_026401E8* self, u32 value, u8 flag)
{
    PAINTSPLASH_FUNC(0x026401E8, void, self, value, flag);
    if (value == self->field_0x8) return;
    self->field_0x10 = flag, self->field_0xC = value;
}

VERIFY(0x026401E8, storeValueIfChanged_026401E8);
