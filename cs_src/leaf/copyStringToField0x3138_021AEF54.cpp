#include "paintsplash.h"
#include "Class_021AEF54.h"

static void copyStringToField0x3138_021AEF54(Class_021AEF54* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEF54, void, self, value);
    if (value == nullptr) {
        self->field_0x3138 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3138u, value);
}

VERIFY(0x021AEF54, copyStringToField0x3138_021AEF54);
