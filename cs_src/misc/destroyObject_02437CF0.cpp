#include "paintsplash.h"
#include "Class_02437CF0.h"

static u32 destroyObject_02437CF0(Class_02437CF0* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02437CF0, u32, self, flag);
    u32 result = gabi::ea(self);
    if (self != nullptr) {
        self->field_0xB0 = 0, self->mZero0xB4 = 0, self->mVtable0x24 = 0x1004701Cu;
        result = gabi::call<u32>(0x0238C778u, self, 0u);
        if ((flag & 1u) != 0) {
            result = gabi::call<u32>(0x0241406Cu, self);
        }
    }
    return result;
}

VERIFY(0x02437CF0, destroyObject_02437CF0);
