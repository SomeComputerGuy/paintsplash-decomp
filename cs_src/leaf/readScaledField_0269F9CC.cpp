#include "paintsplash.h"

struct ScaledNode0269F9CC {
    u8 _pad0x1F[0x1F];
    be<s8> mFlag0x1F;
    u8 _pad0x20[0x4C - 0x20];
    be<u32> mOffset0x4C;
};

struct ScaledHolder0269F9CC {
    gptr<ScaledNode0269F9CC> mNode0x00;
};

PAINTSPLASH_OFFSET(ScaledNode0269F9CC, mFlag0x1F, 0x1F);
PAINTSPLASH_OFFSET(ScaledNode0269F9CC, mOffset0x4C, 0x4C);

static u32 readScaledField_0269F9CC(const ScaledHolder0269F9CC* self)
{
    PAINTSPLASH_FUNC(0x0269F9CC, u32, self);
    ScaledNode0269F9CC* node = self->mNode0x00.get();
    s32 flag = node->mFlag0x1F;
    if (flag < 0)
        return 0;
    u32 offset = node->mOffset0x4C;
    u32 base = offset != 0 ? gabi::ea(node) + 0x4Cu + offset : 0;
    u32 address = base + (((u32)flag << 4) & 0xFFFFFFF0u);
    u32 value = gabi::load<u16>(address + 2);
    return (value + 0xFFu) & 0xFFFFFF00u;
}

VERIFY(0x0269F9CC, readScaledField_0269F9CC);
