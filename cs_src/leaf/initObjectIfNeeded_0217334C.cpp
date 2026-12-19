#include "paintsplash.h"
#include "Class_02174158.h"
#include "g_globals.h"

static void initObjectIfNeeded_0217334C(Class_02174158* self)
{
    PAINTSPLASH_FUNC(0x0217334C, void, self);
    if (gabi::call<u32>(0x0212F0E8, (u32)self->mOwner0xC) != 0u) return;
    if ((s32)gabi::call<u32>(0x02136E80) >= 0) {
        u32 source = self->mOwner0xC;
        gabi::call<void>(0x0212AB38, gabi::load<u32>(source + 0x7Cu), 0u, 13u, g_1001C7A0.get(), g_1001C7A4.get());
    }
    self->field_0x10 = 2u, self->mCounter0x14 = 0u;
}

VERIFY(0x0217334C, initObjectIfNeeded_0217334C);
