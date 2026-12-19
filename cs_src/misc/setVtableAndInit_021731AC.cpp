#include "paintsplash.h"
#include "Class_021731AC.h"

static void setVtableAndInit_021731AC(Class_021731AC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021731AC, void, self, flags);
    if (self != nullptr) {
        self->field_0x4 = 0x1001C748u;
        gabi::call<void>(0x0217319C, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x021731AC, setVtableAndInit_021731AC);
