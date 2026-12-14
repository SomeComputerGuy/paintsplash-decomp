#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target024B4CE8);

struct Fourth024B4CE8 {
    gptr<Target024B4CE8> mField0x0;
};

struct Third024B4CE8 {
    u8 _pad0x5C[0x5C];
    gptr<Fourth024B4CE8> mField0x5C;
};

struct Second024B4CE8 {
    u8 _pad0x1C[0x1C];
    gptr<Third024B4CE8> mField0x1C;
};

struct First024B4CE8 {
    u8 _pad0x7C[0x7C];
    gptr<Second024B4CE8> mField0x7C;
};

PAINTSPLASH_OFFSET(Third024B4CE8, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Second024B4CE8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(First024B4CE8, mField0x7C, 0x7C);

static void apply02366E04_024B4CE8(f32 value)
{
    PAINTSPLASH_FUNC(0x024B4CE8, void, value);
    First024B4CE8* first = gabi::at<First024B4CE8>(*gabi::at<be<u32>>(0x100B5F40u));
    Target024B4CE8* self = first->mField0x7C->mField0x1C->mField0x5C->mField0x0.get();
    if (!self)
        return;
    gabi::call<void>(0x02366E04, self, value);
}

VERIFY(0x024B4CE8, apply02366E04_024B4CE8);
