#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target024B4CC4);

struct Fourth024B4CC4 {
    gptr<Target024B4CC4> mField0x0;
};

struct Third024B4CC4 {
    u8 _pad0x5C[0x5C];
    gptr<Fourth024B4CC4> mField0x5C;
};

struct Second024B4CC4 {
    u8 _pad0x1C[0x1C];
    gptr<Third024B4CC4> mField0x1C;
};

struct First024B4CC4 {
    u8 _pad0x7C[0x7C];
    gptr<Second024B4CC4> mField0x7C;
};

PAINTSPLASH_OFFSET(Third024B4CC4, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Second024B4CC4, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(First024B4CC4, mField0x7C, 0x7C);

static void apply02366DBC_024B4CC4(f32 value)
{
    PAINTSPLASH_FUNC(0x024B4CC4, void, value);
    First024B4CC4* first = gabi::at<First024B4CC4>(*gabi::at<be<u32>>(0x100B5F40u));
    Target024B4CC4* self = first->mField0x7C->mField0x1C->mField0x5C->mField0x0.get();
    if (!self)
        return;
    gabi::call<void>(0x02366DBC, self, value);
}

VERIFY(0x024B4CC4, apply02366DBC_024B4CC4);
