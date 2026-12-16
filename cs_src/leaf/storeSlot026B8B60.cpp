#include "paintsplash.h"

static void storeSlot026B8B60(u32 value)
{
    PAINTSPLASH_FUNC(0x026B8B60, void, value);
    u32 slot = gabi::load<u32>(0x100B6498u) << 2;
    u32 first;
    u32 second;
    first = gabi::load<u32>(0x101696D4u + slot), second = gabi::load<u32>(0x101696C8u + slot);
    gabi::store<u32>(((first << 2) & 0xFFFFFFFCu) + second, value);
    u32 slotAgain = gabi::load<u32>(0x100B6498u) << 2;
    u32 updated = gabi::load<u32>(0x101696D4u + slotAgain) + 1u;
    gabi::store<u32>(0x101696D4u + slotAgain, updated);
}

VERIFY(0x026B8B60, storeSlot026B8B60);
