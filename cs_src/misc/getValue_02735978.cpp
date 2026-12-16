#include "paintsplash.h"

struct Self02735978 {
    u8 _pad0x34[0x34];
    be<u32> mFlags0x34;
    be<u32> mField0x38;
    u8 _pad0x3C[8];
    be<u32> mFallback0x44;
    u8 _pad0x48[0xC];
    be<u32> mTable0x54;
};

PAINTSPLASH_OFFSET(Self02735978, mFlags0x34, 0x34);
PAINTSPLASH_OFFSET(Self02735978, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self02735978, mFallback0x44, 0x44);
PAINTSPLASH_OFFSET(Self02735978, mTable0x54, 0x54);

static u32 getValue02735978(Self02735978* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02735978, u32, self, argument);
    u32 field = self->mField0x38;
    if (gabi::call<u32>(0x0270A7C0, argument, 0u, field) == 0 &&
        (self->mFlags0x34.get() & 0x100u) != 0) {
        u32 table = self->mTable0x54;
        return gabi::load<u32>(table + (argument << 4));
    }
    return self->mFallback0x44;
}

VERIFY(0x02735978, getValue02735978);
