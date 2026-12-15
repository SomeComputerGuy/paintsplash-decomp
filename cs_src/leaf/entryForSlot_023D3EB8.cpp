#include "paintsplash.h"
struct Obj023D3EB8 { u8 _p0[0x120]; be<u32> m120; };
PAINTSPLASH_OFFSET(Obj023D3EB8, m120, 0x120);
static u32 entryForSlot_023D3EB8(Obj023D3EB8* self, u32 slot)
{
    PAINTSPLASH_FUNC(0x023D3EB8, u32, self, slot);
    u32 idx = self->m120.get() * 0x30u;
    if (slot == 1) { return gabi::ea(self) + 0x60u + idx; } else if (slot == 2) { return gabi::ea(self) + 0xC0u + idx; }
    return gabi::ea(self) + idx;
}
VERIFY(0x023D3EB8, entryForSlot_023D3EB8);
