#include "paintsplash.h"

struct Object02138F3C {
    u8 _pad0x110[0x110];
    be<u32> mField0x110;
};

PAINTSPLASH_OFFSET(Object02138F3C, mField0x110, 0x110);

static void call0223343CWithGlobalObjectIfField0x110Set_02138F3C(Object02138F3C* self)
{
    PAINTSPLASH_FUNC(0x02138F3C, void, self);
    u32 field = self->mField0x110;
    if (field == 0) return;
    gabi::call<void>(0x0223343C, gabi::load<u32>(gabi::load<u32>(0x100B5F28u) + 0x28u), field);
}

VERIFY(0x02138F3C, call0223343CWithGlobalObjectIfField0x110Set_02138F3C);
