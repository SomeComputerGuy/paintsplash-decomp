#include "paintsplash.h"
#include "Class_026E0614.h"

static void setField0x156AndMaybeField0x164_026E057C(Class_026E0614* self, u32 value, u32 extraValue)
{
    PAINTSPLASH_FUNC(0x026E057C, void, self, value, extraValue);
    self->field_0x156 = value;
    if (value == 0u) return;
    self->field_0x164 = extraValue;
}

VERIFY(0x026E057C, setField0x156AndMaybeField0x164_026E057C);
