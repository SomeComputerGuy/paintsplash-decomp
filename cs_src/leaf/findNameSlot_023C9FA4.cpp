#include "paintsplash.h"

PAINTSPLASH_OPAQUE(NameSlotHolder023C9FA4);

static u32 findNameSlot_023C9FA4(NameSlotHolder023C9FA4* self, u32 needle)
{
    PAINTSPLASH_FUNC(0x023C9FA4, u32, self, needle);
    u32 base = gabi::ea(self) + 0x224u, remaining = 0x20u, offset = 0;
    u32 countDelta = remaining - 0x20u;
    while (true) {
        u32 slot = base + offset, index = 0;
        bool equal = (slot & 0u) != 0u;
        while (true) {
            u8 own = gabi::load<u8>(slot + index++), other = gabi::load<u8>(needle + index - 1);
            if (own != other) break;
            if (own == 0) { equal = true; break; }
        }
        if (equal) return slot + countDelta;
        u32 zero = remaining - remaining;
        if ((offset += 0xA0u, --remaining) == zero) return zero;
    }
}

VERIFY(0x023C9FA4, findNameSlot_023C9FA4);
