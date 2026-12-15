#include "paintsplash.h"

struct Self020D2F34 {
    be<u32> mData0x0;
    be<u32> mCount0x4;
};

struct ValueHolder020D2F34 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(Self020D2F34, mCount0x4, 0x4);

static u32 indexOfValue020D2F34_020D2F34(Self020D2F34* self, ValueHolder020D2F34* holder)
{{
    PAINTSPLASH_FUNC(0x020D2F34, u32, self, holder);
    u32 count = self->mCount0x4;
    if ((s32)count == 0) {{
        return 0xFFFFFFFFu;
    }}
    u32 data = self->mData0x0; u32 needle = holder->mValue0x0;
    for (u32 i = 0u; i < count; i++) {{
        if (gabi::load<u32>(data + i * 4u) == needle) {{
            return i;
        }}
    }}
    return 0xFFFFFFFFu;
}}

VERIFY(0x020D2F34, indexOfValue020D2F34_020D2F34);
