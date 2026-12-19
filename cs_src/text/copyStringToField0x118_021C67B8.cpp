#include "paintsplash.h"
#include "Class_021C67B8.h"

static void copyStringToField0x118_021C67B8(Class_021C67B8* self, const char* source)
{
    PAINTSPLASH_FUNC(0x021C67B8, void, self, source);
    if (source == nullptr) {
        self->field_0x118 = 0;
        return;
    }
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x118, source);
}

VERIFY(0x021C67B8, copyStringToField0x118_021C67B8);
