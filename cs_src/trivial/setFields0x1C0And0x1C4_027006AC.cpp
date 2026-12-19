#include "paintsplash.h"
#include "Class_027006AC.h"

static void setFields0x1C0And0x1C4_027006AC(Class_027006AC* self, u32 firstValue, u32 secondValue)
{
    PAINTSPLASH_FUNC(0x027006AC, void, self, firstValue, secondValue);
    self->field_0x1C0 = firstValue; self->field_0x1C4 = secondValue;
}

VERIFY(0x027006AC, setFields0x1C0And0x1C4_027006AC);
