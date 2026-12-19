#include "paintsplash.h"
#include "Class_02099FE4.h"

struct ValueHolder02099FE4 {
    be<u32> mValue0x0;
};

static u32 indexOfValue02099FE4_02099FE4(Class_02099FE4* self, ValueHolder02099FE4* holder)
{{
    PAINTSPLASH_FUNC(0x02099FE4, u32, self, holder);
    u32 count = self->field_0x4;
    if ((s32)count == 0) {{
        return 0xFFFFFFFFu;
    }}
    u32 data = self->field_0x0; u32 needle = holder->mValue0x0;
    for (u32 i = 0u; i < count; i++) {{
        if (gabi::load<u32>(data + i * 4u) == needle) {{
            return i;
        }}
    }}
    return 0xFFFFFFFFu;
}}

VERIFY(0x02099FE4, indexOfValue02099FE4_02099FE4);
