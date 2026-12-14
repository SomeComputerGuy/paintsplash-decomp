#include "paintsplash.h"

struct Object02138F20 {
    u8 _pad0x110[0x110];
    be<u32> mField0x110;
};

PAINTSPLASH_OFFSET(Object02138F20, mField0x110, 0x110);

static void call02233178WithGlobalObjectIfField0x110Set_02138F20(Object02138F20* self)
{
    PAINTSPLASH_FUNC(0x02138F20, void, self);
    u32 field = self->mField0x110;
    if (field == 0) return;
    gabi::call<void>(0x02233178, gabi::load<u32>(gabi::load<u32>(0x100B5F28u) + 0x28u), field);
}

VERIFY(0x02138F20, call02233178WithGlobalObjectIfField0x110Set_02138F20);
