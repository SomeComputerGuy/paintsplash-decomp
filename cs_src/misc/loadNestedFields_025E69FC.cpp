#include "paintsplash.h"

struct NestedInner025E69FC {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
    be<u32> mField0x7C;
};

struct NestedMiddle025E69FC {
    u8 _pad0x8[0x8];
    gptr<NestedInner025E69FC> mInner0x8;
    u8 _pad0xAC[0xAC - 0xC];
    be<u32> mCode0xAC;
};

struct NestedSelf025E69FC {
    gptr<NestedMiddle025E69FC> mMiddle;
    u8 _pad0x34[0x34 - 0x4];
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    u8 _pad0x51[0x51 - 0x4C];
    be<u8> mFlag0x51;
    be<u8> mFlag0x52;
};

PAINTSPLASH_OFFSET(NestedInner025E69FC, mField0x78, 0x78);
PAINTSPLASH_OFFSET(NestedMiddle025E69FC, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(NestedMiddle025E69FC, mCode0xAC, 0xAC);
PAINTSPLASH_OFFSET(NestedSelf025E69FC, mField0x34, 0x34);
PAINTSPLASH_OFFSET(NestedSelf025E69FC, mFlag0x51, 0x51);

static u32 loadNestedField025E69FC(NestedSelf025E69FC* self, be<u32>* destination, u32 nameAddress, bool alwaysRelease)
{
    NestedInner025E69FC* inner = self->mMiddle->mInner0x8.get();
    u32 value = gabi::call<u32>(0x02388480, inner->mField0x7C.get(), nameAddress);
    *destination = value;
    if (alwaysRelease || value != 0)
        gabi::call<void>(0x0238789C, value);
    return value;
}

static void loadNestedFields_025E69FC(NestedSelf025E69FC* self)
{
    PAINTSPLASH_FUNC(0x025E69FC, void, self);
    loadNestedField025E69FC(self, &self->mField0x34, 0x1008A750u, true);
    loadNestedField025E69FC(self, &self->mField0x38, 0x1008A754u, false);
    loadNestedField025E69FC(self, &self->mField0x3C, 0x1008A75Cu, false);
    u32 code = self->mMiddle->mCode0xAC.get();
    if (code == 0 || code == 38) {
        loadNestedField025E69FC(self, &self->mField0x40, 0x1008A764u, false);
        loadNestedField025E69FC(self, &self->mField0x44, 0x1008A76Cu, false);
    }
    NestedInner025E69FC* inner = self->mMiddle->mInner0x8.get();
    self->mField0x48 = inner != nullptr ? 1u : 1u;
    gabi::call<void>(0x0235846C, inner->mField0x78.get(), 0u, 0x1008A75Cu, 2u);
    self->mFlag0x51 = 1;
    self->mFlag0x52 = (u8)(self->mFlag0x51.get() ^ 1u);
}

VERIFY(0x025E69FC, loadNestedFields_025E69FC);
