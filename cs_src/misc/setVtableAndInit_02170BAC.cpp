#include "paintsplash.h"
#include "Class_02170BAC.h"

static void setVtableAndInit_02170BAC(Class_02170BAC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02170BAC, void, self, flags);
    if (self != nullptr) {
        self->field_0x4 = 0x1001C6ECu;
        gabi::call<void>(0x02170B9C, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x02170BAC, setVtableAndInit_02170BAC);
