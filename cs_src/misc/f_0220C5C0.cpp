#include "paintsplash.h"
#include "Class_0220C5C0.h"
#include "g_globals.h"

static void update0220C5C0(Class_0220C5C0* self)
{
    PAINTSPLASH_FUNC(0x0220C5C0, void, self);
    gabi::call<void>(0x0220B89C, (u32)self->field_0x124C);
    gabi::call<void>(0x0243C5D0, gabi::load<u32>(g_100B5F60.get()), 0x10023868, 0x10023864, 8);
    gabi::call<void>(0x0243C70C, gabi::load<u32>(g_100B5F60.get()), (u32)self->field_0x124C, 0x2CC, 0);
    s32 size = gabi::call<s32>(0x0243C8C4, gabi::load<u32>(g_100B5F60.get()));
    if ((u32)(size - 1) < 0x2CB) {
        gabi::call<void>(0xC0004898, (u32)self->field_0x124C + (u32)size, 0, 0x2CC - (u32)size);
    }
    gabi::call<void>(0x0243C834, gabi::load<u32>(g_100B5F60.get()), 0);
}

VERIFY(0x0220C5C0, update0220C5C0);
