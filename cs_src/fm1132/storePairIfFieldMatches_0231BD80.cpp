#include "paintsplash.h"

struct PairObject0231BD80 {
    u8 _pad0x0[0xCA8];
    be<u32> mKey0xCA8;
    u8 _pad0xCAC[0xC];
    be<u32> mValue0xCB8;
    be<u32> mValue0xCBC;
};
PAINTSPLASH_OFFSET(PairObject0231BD80, mKey0xCA8, 0xCA8);
PAINTSPLASH_OFFSET(PairObject0231BD80, mValue0xCB8, 0xCB8);
PAINTSPLASH_OFFSET(PairObject0231BD80, mValue0xCBC, 0xCBC);

static u32 storePairIfFieldMatches_0231BD80(PairObject0231BD80* self, u32 expectedKey, u32 valueAtCB8, u32 valueAtCBC)
{
    PAINTSPLASH_FUNC(0x0231BD80, u32, self, expectedKey, valueAtCB8, valueAtCBC);
    u32 result = gabi::call<u32>(0x0231BCC0, self);
    if (result == 0u) return result;
    if (self->mKey0xCA8.get() == expectedKey) {
        self->mValue0xCBC = valueAtCBC, self->mValue0xCB8 = valueAtCB8;
    }
    return result;
}

VERIFY(0x0231BD80, storePairIfFieldMatches_0231BD80);
