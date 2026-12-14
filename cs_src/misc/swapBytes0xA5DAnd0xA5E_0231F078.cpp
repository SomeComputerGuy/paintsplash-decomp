#include "paintsplash.h"

struct Obj0231F078 {
    u8 _pad0xA5D[0xA5D];
    be<u8> mField0xA5D;
    be<u8> mField0xA5E;
};

PAINTSPLASH_OFFSET(Obj0231F078, mField0xA5D, 0xA5D);
PAINTSPLASH_OFFSET(Obj0231F078, mField0xA5E, 0xA5E);

static u32 swapBytes0xA5DAnd0xA5E0231F078(Obj0231F078* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0231F078, u32, self, value);
    u8 oldValue = self->mField0xA5D;
    self->mField0xA5D = (u8)value, self->mField0xA5E = oldValue;
    return gabi::call<u32>(0x0231F030, self);
}
VERIFY(0x0231F078, swapBytes0xA5DAnd0xA5E0231F078);
