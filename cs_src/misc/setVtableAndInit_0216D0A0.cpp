#include "paintsplash.h"
#include "Class_0216D0A0.h"

static void setVtableAndInit_0216D0A0(Class_0216D0A0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0216D0A0, void, self, flags);
    if (self != nullptr) {
        self->field_0x4 = 0x1001C338u;
        gabi::call<void>(0x0216D090, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0216D0A0, setVtableAndInit_0216D0A0);
