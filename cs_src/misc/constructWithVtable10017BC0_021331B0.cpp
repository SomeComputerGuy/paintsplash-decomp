#include "paintsplash.h"
#include "Class_021331B0.h"

static u32 constructWithVtable10017BC0_021331B0(Class_021331B0* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x021331B0, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x4 = 0x10017BC0u;
    gabi::call<void>(0x02133160, self);
    u32 result = gabi::call<u32>(0x021302B0, self, 0u);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x021331B0, constructWithVtable10017BC0_021331B0);
