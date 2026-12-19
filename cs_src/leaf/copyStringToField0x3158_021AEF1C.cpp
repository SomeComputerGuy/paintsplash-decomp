#include "paintsplash.h"
#include "Class_021AEF1C.h"

static void copyStringToField0x3158_021AEF1C(Class_021AEF1C* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AEF1C, void, self, value);
    if (value == nullptr) {
        self->field_0x3158 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x3158u, value);
}

VERIFY(0x021AEF1C, copyStringToField0x3158_021AEF1C);
