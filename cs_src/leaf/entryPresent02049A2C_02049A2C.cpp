#include "paintsplash.h"

struct Inner02049A2C {
    u8 _pad0x40[0x40];
    be<u32> mTableBase0x40;
    be<u32> mLimit0x44;
};

struct Self02049A2C {
    gptr<Inner02049A2C> mInner0x0;
    be<u32> mIndex0x4;
};

PAINTSPLASH_OFFSET(Inner02049A2C, mTableBase0x40, 0x40);
PAINTSPLASH_OFFSET(Inner02049A2C, mLimit0x44, 0x44);
PAINTSPLASH_OFFSET(Self02049A2C, mIndex0x4, 0x4);

static u32 entryPresent02049A2C_02049A2C(Self02049A2C* self)
{{
    PAINTSPLASH_FUNC(0x02049A2C, u32, self);
    Inner02049A2C* inner = self->mInner0x0; u32 index = self->mIndex0x4;
    if (index >= (u32)inner->mLimit0x44) {{
        return 0u;
    }}
    u32 entry = *gabi::at<be<u32>>((u32)inner->mTableBase0x40 + ((index << 2) & 0xFFFFFFFCu));
    return entry != 0u ? 1u : 0u;
}}

VERIFY(0x02049A2C, entryPresent02049A2C_02049A2C);
