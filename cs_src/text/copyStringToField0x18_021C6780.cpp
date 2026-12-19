#include "paintsplash.h"
#include "Class_021C6780.h"

static void copyStringToField0x18_021C6780(Class_021C6780* self, const char* source)
{
    PAINTSPLASH_FUNC(0x021C6780, void, self, source);
    if (source == nullptr) {
        self->field_0x18 = 0;
        return;
    }
    gabi::call<void>(0x02746684, reinterpret_cast<u8*>(self) + 0x18, source);
}

VERIFY(0x021C6780, copyStringToField0x18_021C6780);
