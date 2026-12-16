#include "paintsplash.h"

struct ZeroConstructed02250088 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(ZeroConstructed02250088, mField0x0, 0x0);
PAINTSPLASH_OFFSET(ZeroConstructed02250088, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ZeroConstructed02250088, mField0x8, 0x8);

static ZeroConstructed02250088* zeroConstructed_02250088(ZeroConstructed02250088* self)
{
    PAINTSPLASH_FUNC(0x02250088, ZeroConstructed02250088*, self);
    if (self == nullptr) {
        self = gabi::call<ZeroConstructed02250088*>(0x02413DACu, 0xCu);
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0x0 = 0u;
    self->mField0x4 = self->mField0x0.get();
    self->mField0x8 = self->mField0x4.get();
    return self;
}

VERIFY(0x02250088, zeroConstructed_02250088);
