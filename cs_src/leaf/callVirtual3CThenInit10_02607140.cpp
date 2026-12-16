#include "paintsplash.h"

struct Self02607140 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Self02607140, mField0x8, 8);

static void callVirtual3CThenInit10_02607140(Self02607140* self)
{
    PAINTSPLASH_FUNC(0x02607140, void, self);
    u32 inner = self->mField0x8;
    u32 fn = gabi::load<u32>(inner + 0x3Cu);
    gabi::call_ptr<void>(fn, gabi::ea(self));
    gabi::call<void>(0x02630AE4u, gabi::ea(self) + 0x10u);
}

VERIFY(0x02607140, callVirtual3CThenInit10_02607140);
