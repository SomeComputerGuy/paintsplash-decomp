#include "paintsplash.h"
#include "Class_02130A94.h"

static u32 constructWithVtable100175D4_02130A94(Class_02130A94* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02130A94, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x4 = 0x100175D4u;
    gabi::call<void>(0x02130A84, self);
    u32 result = gabi::call<u32>(0x021302B0, self, 0u);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x02130A94, constructWithVtable100175D4_02130A94);
