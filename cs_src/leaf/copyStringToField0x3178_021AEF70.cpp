#include "paintsplash.h"
#include "Class_021AEF70.h"

static void copyStringToField0x3178_021AEF70(Class_021AEF70* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEF70, void, self, value);
    if (value == nullptr) {
        self->field_0x3178 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3178u, value);
}

VERIFY(0x021AEF70, copyStringToField0x3178_021AEF70);
