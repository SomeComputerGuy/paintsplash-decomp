#include "paintsplash.h"

static void notifySlots0215F818(u32 self, s32 index, u32 flag)
{
    PAINTSPLASH_FUNC(0x0215F818, void, self, index, flag);
    if (index == -1) {
        return;
    }
    u32 entry = self + 0x1B8u + (u32)(index * 0x130);
    if (gabi::call<u32>(0x0215F71C, entry) == 0u) {
        return;
    }
    if (flag == 0u) {
        u32 updated = gabi::load<u32>(entry + 0x128u) - 1u;
        gabi::store<u32>(entry + 0x128u, updated);
        if ((s32)updated > 0) {
            return;
        }
    }
    u32 slotOffset = 0u; u32 entryOffset = 0u; u32 countdown = 10u;
    for (;;) {
        u32 slot = gabi::load<u32>(self + 0x28u + slotOffset + 0x10u);
        if (slot != 0u) {
            u32 value = gabi::load<u32>(entry + entryOffset + 0xA8u);
            if (value != 0u) {
                u32 functionHolder = gabi::load<u32>(slot + 0x24u);
                u32 function = gabi::load<u32>(functionHolder + 0x10Cu);
                gabi::call_ptr<void>(function, slot, value);
            }
        }
        countdown = countdown - 1u; entryOffset = entryOffset + 4u; slotOffset = slotOffset + 0x28u;
        if (countdown == 0u) {
            break;
        }
    }
    gabi::call<void>(0x0215F72C, entry);
}

VERIFY(0x0215F818, notifySlots0215F818);
