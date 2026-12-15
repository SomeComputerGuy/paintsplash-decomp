#include "paintsplash.h"

struct Object023EC840 {
    u8 _pad0x58[0x58];
    be<s32> mEntryCount0x58;
    be<u32> mField0x5C;
    be<u32> mField0x60;
    be<u32> mField0x64;
    be<u32> mField0x68;
    be<u32> mField0x6C;
    be<u32> mField0x70;
    be<u32> mField0x74;
    be<u32> mField0x78;
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(Object023EC840, mEntryCount0x58, 0x58);
PAINTSPLASH_OFFSET(Object023EC840, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object023EC840, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object023EC840, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object023EC840, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Object023EC840, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Object023EC840, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Object023EC840, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Object023EC840, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object023EC840, mField0x7C, 0x7C);

static void processEntriesAndClearFields_023EC840(Object023EC840* self)
{
    PAINTSPLASH_FUNC(0x023EC840, void, self);
    s32 remaining = self->mEntryCount0x58;
    for (s32 i = 0; i < remaining; i++) { gabi::call<void>(0x023EC834, gabi::at<u8>(gabi::ea(self) + 0x170u + (u32)i * 0x48u)); }
    (self->mField0x70 = 0u, self->mField0x78 = 0u, self->mField0x64 = 0u, self->mField0x7C = 0u, self->mField0x5C = 0u, self->mField0x74 = 0u, self->mEntryCount0x58 = 0, self->mField0x68 = 0u, self->mField0x6C = 0u, self->mField0x60 = 0u);
}

VERIFY(0x023EC840, processEntriesAndClearFields_023EC840);
