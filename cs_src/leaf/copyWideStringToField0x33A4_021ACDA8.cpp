#include "paintsplash.h"
#include "Class_10020D80.h"

static void copyWideStringToField0x33A4_021ACDA8(Class_10020D80* self, const u16* value)
{
    PAINTSPLASH_FUNC(0x021ACDA8, void, self, value);
    if (value == nullptr) {
        self->field_0x33A4 = 0;
        return;
    }
    gabi::call<void>(0x0274642C, gabi::ea(self) + 0x33A4u, value);
}

VERIFY(0x021ACDA8, copyWideStringToField0x33A4_021ACDA8);
