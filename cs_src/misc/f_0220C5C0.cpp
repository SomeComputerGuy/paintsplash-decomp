#include "paintsplash.h"

struct Self0220C5C0 {
    u8 _pad0x124C[0x124C];
    be<u32> mField0x124C;
};

PAINTSPLASH_OFFSET(Self0220C5C0, mField0x124C, 0x124C);

static void update0220C5C0(Self0220C5C0* self)
{
    PAINTSPLASH_FUNC(0x0220C5C0, void, self);
    gabi::call<void>(0x0220B89C, (u32)self->mField0x124C);
    gabi::call<void>(0x0243C5D0, gabi::load<u32>(gabi::load<u32>(0x100B5F60)), 0x10023868, 0x10023864, 8);
    gabi::call<void>(0x0243C70C, gabi::load<u32>(gabi::load<u32>(0x100B5F60)), (u32)self->mField0x124C, 0x2CC, 0);
    s32 size = gabi::call<s32>(0x0243C8C4, gabi::load<u32>(gabi::load<u32>(0x100B5F60)));
    if ((u32)(size - 1) < 0x2CB) {
        gabi::call<void>(0xC0004898, (u32)self->mField0x124C + (u32)size, 0, 0x2CC - (u32)size);
    }
    gabi::call<void>(0x0243C834, gabi::load<u32>(gabi::load<u32>(0x100B5F60)), 0);
}

VERIFY(0x0220C5C0, update0220C5C0);
