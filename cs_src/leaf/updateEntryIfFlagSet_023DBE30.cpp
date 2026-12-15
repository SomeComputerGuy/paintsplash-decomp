#include "paintsplash.h"

struct Slot023DBE30 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(Slot023DBE30, mValue0x0, 0);

struct Frame023DBE30 {
    u8 _pad0x8[8];
    Slot023DBE30 mSlot0x8;
};

PAINTSPLASH_OFFSET(Frame023DBE30, mSlot0x8, 8);

static void updateEntryIfFlagSet_023DBE30(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x023DBE30, void, argR3, argR4);
    u32 entry = argR3 + 0x460000u + argR4 * 0x159C4u - 0xB24u;
    if (gabi::load<u8>(entry) != 0u) {
        gabi::FrameLocal<Slot023DBE30> slot(offsetof(Frame023DBE30, mSlot0x8));
        slot->mValue0x0 = gabi::load<u32>(entry + 8u); gabi::call<void>(0x023F4F74, gabi::load<u32>(argR3 + 0x48B8C8u), slot.get());
        gabi::call<void>(0x023D6528, entry);
    }
}

VERIFY(0x023DBE30, updateEntryIfFlagSet_023DBE30);
