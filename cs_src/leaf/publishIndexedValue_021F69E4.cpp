#include "paintsplash.h"

static constexpr u32 kHolderSlot021F69E4 = 0x100B40F8u;
static constexpr u32 kCurrentSlot021F69E4 = 0x100B40FCu;

static void publishIndexedValue021F69E4(u32 index)
{
    PAINTSPLASH_FUNC(0x021F69E4, void, index);
    u32 holder = gabi::load<u32>(kHolderSlot021F69E4);
    gabi::store<u32>(holder + 0x60u, index);
    if ((s32)index < 0) {
        gabi::store<u32>(kCurrentSlot021F69E4, 0u);
        return;
    }
    u32 holderAgain = gabi::load<u32>(kHolderSlot021F69E4);
    u32 table = gabi::load<u32>(holderAgain + 4u);
    u32 entry = gabi::load<u32>(table + ((index << 2) & 0xFFFFFFFCu));
    gabi::store<u32>(kCurrentSlot021F69E4, entry);
}

VERIFY(0x021F69E4, publishIndexedValue021F69E4);
