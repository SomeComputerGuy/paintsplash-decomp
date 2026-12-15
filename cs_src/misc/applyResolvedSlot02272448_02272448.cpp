#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Argument02272448);

struct Slot02272448 {
    u8 _pad0xE4[0xE4];
    gfn mFunc0xE4;
};

struct Resolved02272448 {
    u8 _pad0x24[0x24];
    gptr<Slot02272448> mSlot0x24;
    u8 _pad0x5C[0x5C];
    be<u8> mFlags0x84;
};

struct Self02272448 {
    u8 _pad0x1C8[0x1C8];
    be<u8> mField0x1C8;
};

PAINTSPLASH_OFFSET(Slot02272448, mFunc0xE4, 0xE4);
PAINTSPLASH_OFFSET(Resolved02272448, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(Resolved02272448, mFlags0x84, 0x84);
PAINTSPLASH_OFFSET(Self02272448, mField0x1C8, 0x1C8);

static void applyResolvedSlot02272448(Self02272448* self, Argument02272448* argument)
{
    PAINTSPLASH_FUNC(0x02272448, void, self, argument);
    gabi::call<void>(0x02271220, argument);
    Resolved02272448* resolved = gabi::call<Resolved02272448*>(0x02271240, self);
    u32 func = resolved->mSlot0x24->mFunc0xE4.get();
    Resolved02272448* after = gabi::call_ptr<Resolved02272448*>(func, resolved);
    after->mFlags0x84 = static_cast<u8>(after->mFlags0x84.get() | 0x20u);
    gabi::call<void>(0x02271230, self);
    self->mField0x1C8 = 0u;
}

VERIFY(0x02272448, applyResolvedSlot02272448);
