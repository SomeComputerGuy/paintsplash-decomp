#include "paintsplash.h"

struct Nested020A78E0 {
    u8 _pad0x10C[0x10C];
    be<u32> mField0x10C;
};

struct Object020A78E0 {
    u8 _pad0x4[0x4];
    gptr<Nested020A78E0> mPtr0x4;
};

PAINTSPLASH_OFFSET(Nested020A78E0, mField0x10C, 0x10C);
PAINTSPLASH_OFFSET(Object020A78E0, mPtr0x4, 0x4);

static void call020A6680WithAdjustedArg_020A78E0(Object020A78E0* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x020A78E0, void, self, arg2, arg3);
    gabi::call<void>(0x020A6680, arg2, self->mPtr0x4->mField0x10C + (arg3 << 4));
}

VERIFY(0x020A78E0, call020A6680WithAdjustedArg_020A78E0);
