#include "paintsplash.h"

struct IndexedU16Source0240889C {
    u8 _pad0x10[0x10];
    be<u32> mBase;
    u8 _pad0x14[0xC];
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(IndexedU16Source0240889C, mBase, 0x10);
PAINTSPLASH_OFFSET(IndexedU16Source0240889C, mIndex, 0x20);
PAINTSPLASH_SIZE(IndexedU16Source0240889C, 0x24);

static void swapU16Words(u32 firstAddress, u32 secondAddress)
{
    u16 firstValue = gabi::load<u16>(firstAddress), secondValue = gabi::load<u16>(secondAddress);
    gabi::store<u16>(firstAddress, secondValue), gabi::store<u16>(secondAddress, firstValue);
}

static void swapIndexedU16Pairs_0240889C(IndexedU16Source0240889C* self)
{
    PAINTSPLASH_FUNC(0x0240889C, void, self);
    u32 pairBase = self->mBase.get() + (self->mIndex.get() << 1);
    swapU16Words(pairBase + 0xFFFFFFF8u, pairBase + 0xFFFFFFFEu);
    {
        pairBase = self->mBase.get() + (self->mIndex.get() << 1), swapU16Words(pairBase + 0xFFFFFFFAu, pairBase + 0xFFFFFFFCu);
    }
}

VERIFY(0x0240889C, swapIndexedU16Pairs_0240889C);
