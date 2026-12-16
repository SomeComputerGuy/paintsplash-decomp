#include "paintsplash.h"

struct ChainObject021737E8 {
    u8 _pad0xC[0xC];
    be<u32> mOwner0xC;
    be<u32> mField0x10;
    be<u32> mCounter0x14;
};

PAINTSPLASH_OFFSET(ChainObject021737E8, mOwner0xC, 0xC);
PAINTSPLASH_OFFSET(ChainObject021737E8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(ChainObject021737E8, mCounter0x14, 0x14);

static void runContextChain021737E8(ChainObject021737E8* self)
{
    PAINTSPLASH_FUNC(0x021737E8, void, self);
    u32 counter = self->mCounter0x14.get();
    if (counter == 0u) {
        u32 owner = self->mOwner0xC.get();
        u32 inner = gabi::load<u32>(owner + 0x80u);
        u32 queried = gabi::call<u32>(0x02159148, inner, 0u);
        u32 leaf = gabi::load<u32>(queried + 0xBA4u);
        gabi::call<void>(0x02134F88, leaf);
        gabi::call<void>(0x0215CF28);
        gabi::store<u32>(gabi::ea(self) + 0x14u, self->mCounter0x14.get() + 1u);
    } else if (counter > 1u) {
        return;
    }
    u32 ownerAgain = self->mOwner0xC.get();
    u32 innerAgain = gabi::load<u32>(ownerAgain + 0x80u);
    u32 queriedAgain = gabi::call<u32>(0x02159148, innerAgain, 0u);
    u32 leafAgain = gabi::load<u32>(queriedAgain + 0xBA4u);
    gabi::call<void>(0x02134F88, leafAgain);
    u32 result = gabi::call<u32>(0x0215CF48);
    if (result == 0u) {
        u32 checked = gabi::call<u32>(0x0212F0E8, self->mOwner0xC.get());
        if (checked == 0u) {
            gabi::store<u32>(gabi::ea(self) + 0x10u, 4u);
            gabi::store<u32>(gabi::ea(self) + 0x14u, 0u);
        }
    }
}

VERIFY(0x021737E8, runContextChain021737E8);
