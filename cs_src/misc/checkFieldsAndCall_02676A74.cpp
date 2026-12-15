#include "paintsplash.h"

struct Self02676A74 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Self02676A74, mField0x48, 0x48);

static u32 checkFieldsAndCall_02676A74(Self02676A74* self)
{
    PAINTSPLASH_FUNC(0x02676A74, u32, self);
    if ((u32)self->mField0x48 != 0u) {
        return 1u;
    }
    if (gabi::call<u32>(0x0267638C, reinterpret_cast<u8*>(self) + 0x1Cu) != 0u) {
        return 1u;
    }
    if (gabi::call<u32>(0x0267638C, reinterpret_cast<u8*>(self) + 0x10u) == 0u) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x02676A74, checkFieldsAndCall_02676A74);
