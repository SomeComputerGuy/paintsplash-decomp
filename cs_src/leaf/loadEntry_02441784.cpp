#include "paintsplash.h"

struct Self02441784 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    u8 _pad0x40[0x4];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Self02441784, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self02441784, mField0x40, 0x40);

static void loadEntry_02441784(Self02441784* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02441784, void, self, index);
    u32 entry = gabi::load<u32>(((index << 3) & 0xFFFFFFF8u) + 0x1004811Cu);
    gabi::call<void>(0x0245204Cu, (u32)self->mField0x38 + 0x50u, entry);
    self->mField0x40 = 2u;
}

VERIFY(0x02441784, loadEntry_02441784);
