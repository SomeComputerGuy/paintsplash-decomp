#include "paintsplash.h"

struct FlaggedObject02386FA8 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
    u8 _pad0x58[0xE8 - 0x58];
    be<u32> mField0xE8;
    u8 _pad0xEC[4];
    be<u32> mField0xF0;
};

PAINTSPLASH_OFFSET(FlaggedObject02386FA8, mField0x54, 0x54);
PAINTSPLASH_OFFSET(FlaggedObject02386FA8, mField0xE8, 0xE8);
PAINTSPLASH_OFFSET(FlaggedObject02386FA8, mField0xF0, 0xF0);

static u32 initAndDestroyFlagged_02386FA8(FlaggedObject02386FA8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02386FA8, u32, self, flags);
    if (self == nullptr) {
        return 0;
    }
    self->mField0x54 = 0x1003CC9Cu;
    if ((u32)self->mField0xF0 != 0u) {
        gabi::call<void>(0x0237EAEC, (u32)self->mField0xF0);
    }
    gabi::call<u32>(0x0241406C, (u32)self->mField0xE8);
    u32 result = gabi::call<u32>(0x0237F88C, self, 0u);
    if ((flags & 1u) != 0u) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x02386FA8, initAndDestroyFlagged_02386FA8);
