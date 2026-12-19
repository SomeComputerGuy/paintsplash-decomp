#include "paintsplash.h"
#include "Class_0212CC54.h"

static u32 constructWithVtable100172BC_0212CC54(Class_0212CC54* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0212CC54, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x4 = 0x100172BCu;
    gabi::call<void>(0x0212CC44, self);
    u32 result = gabi::call<u32>(0x021302B0, self, 0u);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x0212CC54, constructWithVtable100172BC_0212CC54);
