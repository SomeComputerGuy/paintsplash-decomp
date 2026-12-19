#include "paintsplash.h"
#include "Class_021AEF8C.h"

static void copyStringToField0x3198_021AEF8C(Class_021AEF8C* self, const char* source)
{
    PAINTSPLASH_FUNC(0x021AEF8C, void, self, source);
    if (source == nullptr) {
        self->field_0x3198 = 0;
        return;
    }
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x3198, source);
}

VERIFY(0x021AEF8C, copyStringToField0x3198_021AEF8C);
