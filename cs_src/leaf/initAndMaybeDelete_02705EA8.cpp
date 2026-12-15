#include "paintsplash.h"

struct Object02705EA8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object02705EA8, mField0x10, 0x10);

static void initAndMaybeDelete_02705EA8(Object02705EA8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02705EA8, void, self, flags);
    if (self == nullptr) return;
    self->mField0x10 = 0x100B2CF0u;
    gabi::call<void>(0x0274F6D4, reinterpret_cast<u8*>(self) + 0x10u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02705EA8, initAndMaybeDelete_02705EA8);
