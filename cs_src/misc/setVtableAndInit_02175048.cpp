#include "paintsplash.h"
#include "Class_02175048.h"

static void setVtableAndInit_02175048(Class_02175048* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02175048, void, self, flags);
    if (self != nullptr) {
        self->field_0x4 = 0x1001CB04u;
        gabi::call<void>(0x02175038, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x02175048, setVtableAndInit_02175048);
