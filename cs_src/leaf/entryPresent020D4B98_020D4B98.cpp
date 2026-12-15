#include "paintsplash.h"

struct Inner020D4B98 {
    u8 _pad0x40[0x40];
    be<u32> mTableBase0x40;
    be<u32> mLimit0x44;
};

struct Self020D4B98 {
    gptr<Inner020D4B98> mInner0x0;
    be<u32> mIndex0x4;
};

PAINTSPLASH_OFFSET(Inner020D4B98, mTableBase0x40, 0x40);
PAINTSPLASH_OFFSET(Inner020D4B98, mLimit0x44, 0x44);
PAINTSPLASH_OFFSET(Self020D4B98, mIndex0x4, 0x4);

static u32 entryPresent020D4B98_020D4B98(Self020D4B98* self)
{{
    PAINTSPLASH_FUNC(0x020D4B98, u32, self);
    Inner020D4B98* inner = self->mInner0x0; u32 index = self->mIndex0x4;
    if (index >= (u32)inner->mLimit0x44) {{
        return 0u;
    }}
    u32 entry = *gabi::at<be<u32>>((u32)inner->mTableBase0x40 + ((index << 2) & 0xFFFFFFFCu));
    return entry != 0u ? 1u : 0u;
}}

VERIFY(0x020D4B98, entryPresent020D4B98_020D4B98);
