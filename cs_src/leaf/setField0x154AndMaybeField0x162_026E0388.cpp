#include "paintsplash.h"
#include "Class_026E0388.h"

static void setField0x154AndMaybeField0x162_026E0388(Class_026E0388* self, u32 value, u32 extraValue)
{
    PAINTSPLASH_FUNC(0x026E0388, void, self, value, extraValue);
    self->field_0x154 = value;
    if (value == 0u) return;
    self->field_0x162 = extraValue;
}

VERIFY(0x026E0388, setField0x154AndMaybeField0x162_026E0388);
