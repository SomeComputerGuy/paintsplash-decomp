#include "paintsplash.h"

static void submitLinkedEntries_023E07C0(u32 self)
{
    PAINTSPLASH_FUNC(0x023E07C0, void, self);
    if (gabi::load<u8>(0x100B59C4u) != 0) {
        u32 base = self + 0x45F4DCu; u32 stride = 0x159C4u; u32 offset = 0x15898u;
        for (u32 remaining = 2; remaining != 0; --remaining) {
            gabi::call<void>(0x023E05AC, self, base + offset, 0u); base += stride;
        }
        if (gabi::load<u8>(0x100B59CEu) != 0) {
            u32 value = gabi::load<u32>(self + 0x48B8C8u); gabi::call<void>(0x023F5288, value);
        }
    }
}
VERIFY(0x023E07C0, submitLinkedEntries_023E07C0);
