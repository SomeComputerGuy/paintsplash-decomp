#include "paintsplash.h"

struct Self02317838 {
    u8 _pad0x1025[0x1025];
    be<u16> mFlags0x1025;
};

PAINTSPLASH_OFFSET(Self02317838, mFlags0x1025, 0x1025);

static void initObjectPair02317838(Self02317838* self)
{
    PAINTSPLASH_FUNC(0x02317838, void, self);
    u32 first = gabi::call<u32>(0x02265704, self);
    gabi::call<u32>(0x021DF4B0, first, 0u);
    gabi::call<u32>(0x021DF530, first, 1u);
    u32 result = gabi::call<u32>(0x0226846C, self);
    gabi::call<void>(0x0224FDF8, result);
    self->mFlags0x1025 = 0x0100u;
}

VERIFY(0x02317838, initObjectPair02317838);
