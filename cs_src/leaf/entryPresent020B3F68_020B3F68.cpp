#include "paintsplash.h"

struct Inner020B3F68 {
    u8 _pad0x40[0x40];
    be<u32> mTableBase0x40;
    be<u32> mLimit0x44;
};

struct Self020B3F68 {
    gptr<Inner020B3F68> mInner0x0;
    be<u32> mIndex0x4;
};

PAINTSPLASH_OFFSET(Inner020B3F68, mTableBase0x40, 0x40);
PAINTSPLASH_OFFSET(Inner020B3F68, mLimit0x44, 0x44);
PAINTSPLASH_OFFSET(Self020B3F68, mIndex0x4, 0x4);

static u32 entryPresent020B3F68_020B3F68(Self020B3F68* self)
{{
    PAINTSPLASH_FUNC(0x020B3F68, u32, self);
    Inner020B3F68* inner = self->mInner0x0; u32 index = self->mIndex0x4;
    if (index >= (u32)inner->mLimit0x44) {{
        return 0u;
    }}
    u32 entry = *gabi::at<be<u32>>((u32)inner->mTableBase0x40 + ((index << 2) & 0xFFFFFFFCu));
    return entry != 0u ? 1u : 0u;
}}

VERIFY(0x020B3F68, entryPresent020B3F68_020B3F68);
