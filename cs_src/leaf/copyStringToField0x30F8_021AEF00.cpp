#include "paintsplash.h"
#include "Class_021AEF00.h"

static void copyStringToField0x30F8_021AEF00(Class_021AEF00* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEF00, void, self, value);
    if (value == nullptr) {
        self->field_0x30F8 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x30F8u, value);
}

VERIFY(0x021AEF00, copyStringToField0x30F8_021AEF00);
