#include "paintsplash.h"

struct Object02263A50 {
    u8 _pad0x520[0x520];
    be<u32> mField0x520;
};

PAINTSPLASH_OFFSET(Object02263A50, mField0x520, 0x520);

static void setBit0x4000InField0x520AndCall022715B0_02263A50(Object02263A50* self)
{
    PAINTSPLASH_FUNC(0x02263A50, void, self);
    self->mField0x520 |= 0x4000u;
    gabi::call<void>(0x022715B0, gabi::ea(self) + 0x67Cu);
}

VERIFY(0x02263A50, setBit0x4000InField0x520AndCall022715B0_02263A50);
