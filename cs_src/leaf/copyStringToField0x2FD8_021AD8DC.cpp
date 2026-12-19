#include "paintsplash.h"
#include "Class_10020D80.h"

static void copyStringToField0x2FD8_021AD8DC(Class_10020D80* self, const char* value)
{
    PAINTSPLASH_FUNC(0x021AD8DC, void, self, value);
    if (value == nullptr) {
        self->field_0x2FD8 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x2FD8u, value);
}

VERIFY(0x021AD8DC, copyStringToField0x2FD8_021AD8DC);
