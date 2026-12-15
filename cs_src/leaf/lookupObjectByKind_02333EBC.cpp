#include "paintsplash.h"

struct Object02333EBC {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(Object02333EBC, mField0x00, 0x00);

static u32 lookupObjectByKind_02333EBC(Object02333EBC* self)
{
    PAINTSPLASH_FUNC(0x02333EBC, u32, self);
    Object02333EBC* obj = gabi::call<Object02333EBC*>(0x0231FED4, self);
    if ((obj->mField0x00 & 0x20u) == 0) return 0;
    obj = gabi::call<Object02333EBC*>(0x0231FF34, self);
    u32 kind = obj->mField0x00;
    if (kind < 4u) return gabi::load<u8>(0x10038494u + kind);
    return 0;
}

VERIFY(0x02333EBC, lookupObjectByKind_02333EBC);
