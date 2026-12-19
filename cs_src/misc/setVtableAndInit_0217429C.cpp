#include "paintsplash.h"
#include "Class_0217429C.h"

static void setVtableAndInit_0217429C(Class_0217429C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0217429C, void, self, flags);
    if (self != nullptr) {
        self->field_0x4 = 0x1001C9D8u;
        gabi::call<void>(0x0217428C, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0217429C, setVtableAndInit_0217429C);
