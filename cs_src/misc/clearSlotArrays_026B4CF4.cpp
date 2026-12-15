#include "paintsplash.h"

static void clearSlotArrays026B4CF4(u8* self)
{
    PAINTSPLASH_FUNC(0x026B4CF4, void, self);
    u32 base = gabi::ea(self);
    for (u32 slot = 0; slot < 3u; slot++) {
        u32 offset = slot * 4u;
        s32 index = 0;
        while (index < (s32)gabi::load<u32>(base + 0x36Cu + offset)) {
            u32 entries = gabi::load<u32>(base + 0x360u + offset);
            u32 entry = gabi::load<u32>(entries + (u32)index * 4u);
            gabi::call<void>(0x026BFD34, gabi::load<u32>(entry + 0x130u), entry);
            u32 entriesAgain = gabi::load<u32>(base + 0x360u + offset);
            gabi::store<u32>(entriesAgain + (u32)index * 4u, 0);
            index++;
        }
        gabi::store<u32>(base + 0x36Cu + offset, 0);
    }
}

VERIFY(0x026B4CF4, clearSlotArrays026B4CF4);
