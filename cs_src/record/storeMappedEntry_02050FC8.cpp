#include "paintsplash.h"

struct MappedInner02050FC8 {
    u8 _pad0x08[8];
    be<u32> mField0x08;
    u8 _pad0x10[4];
    be<u32> mField0x10;
    be<u32> mField0x14;
    u8 _pad0x20[0x20 - 0x18];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

struct MappedEntryOwner02050FC8 {
    u8 _pad0x30[0x30];
    gptr<MappedInner02050FC8> mInner0x30;
};

PAINTSPLASH_OFFSET(MappedInner02050FC8, mField0x08, 0x08);
PAINTSPLASH_OFFSET(MappedInner02050FC8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(MappedInner02050FC8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(MappedInner02050FC8, mField0x20, 0x20);
PAINTSPLASH_OFFSET(MappedInner02050FC8, mField0x24, 0x24);
PAINTSPLASH_OFFSET(MappedEntryOwner02050FC8, mInner0x30, 0x30);

static void storeMappedEntry_02050FC8(MappedEntryOwner02050FC8* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02050FC8, void, self, arg1, arg2, arg3, arg4);
    if (gabi::call<s32>(0x02050AE8, self) < 0) return;
    u32 mapped1 = gabi::load<u32>(0x10000000u + (((arg1 << 4) | (arg1 >> 28)) & 0xFFFFFFF0u) + 0x51E4u);
    u32 mapped2 = gabi::load<u32>(0x10000000u + (((mapped1 << 2) | (mapped1 >> 30)) & 0xFFFFFFFCu) + 0x518Cu);
    self->mInner0x30.get()->mField0x08 = arg1, self->mInner0x30.get()->mField0x20 = mapped2, self->mInner0x30.get()->mField0x24 = 0u - arg4, self->mInner0x30.get()->mField0x10 = arg2, self->mInner0x30.get()->mField0x14 = arg3;
    gabi::call<void>(0x02050BC8, self, 0xAFu, 0u);
}

VERIFY(0x02050FC8, storeMappedEntry_02050FC8);
