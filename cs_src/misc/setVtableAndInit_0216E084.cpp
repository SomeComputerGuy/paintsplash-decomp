#include "paintsplash.h"
#include "Class_0216E084.h"

static void setVtableAndInit_0216E084(Class_0216E084* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0216E084, void, self, flags);
    if (self != nullptr) {
        self->field_0x4 = 0x1001C408u;
        gabi::call<void>(0x0216E074, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0216E084, setVtableAndInit_0216E084);
