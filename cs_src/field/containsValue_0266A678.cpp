#include "paintsplash.h"

struct Owner0266A678 {
    u8 _pad0x4F0[0x4F0];
    be<u32> mKeys0x4F0;
    u8 _pad0x4F4[0x3C];
    be<s32> mCount0x530;
};

PAINTSPLASH_OFFSET(Owner0266A678, mKeys0x4F0, 0x4F0);
PAINTSPLASH_OFFSET(Owner0266A678, mCount0x530, 0x530);

static u32 containsValue_0266A678(Owner0266A678* self, u32 key)
{
    PAINTSPLASH_FUNC(0x0266A678, u32, self, key);
    s32 count = self->mCount0x530;
    for (s32 i = 0; i < count; ++i) {
        if (gabi::load<u32>(gabi::ea(self) + 0x4F0u + (u32)i * 4u) == key) {
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x0266A678, containsValue_0266A678);
