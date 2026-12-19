#include "paintsplash.h"
#include "Class_021AEEC8.h"

static void copyStringToField0x3078_021AEEC8(Class_021AEEC8* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEEC8, void, self, value);
    if (value == nullptr) {
        self->field_0x3078 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3078u, value);
}

VERIFY(0x021AEEC8, copyStringToField0x3078_021AEEC8);
