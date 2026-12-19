#include "paintsplash.h"
#include "Class_021C679C.h"

static void copyStringToField0x98_021C679C(Class_021C679C* self, const char* source)
{
    PAINTSPLASH_FUNC(0x021C679C, void, self, source);
    if (source == nullptr) {
        self->field_0x98 = 0;
        return;
    }
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x98, source);
}

VERIFY(0x021C679C, copyStringToField0x98_021C679C);
