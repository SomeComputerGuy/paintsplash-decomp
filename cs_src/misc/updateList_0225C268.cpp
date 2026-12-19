#include "paintsplash.h"
#include "Class_0225C268.h"
#include "g_globals.h"

static void updateList_0225C268(Class_0225C268* self)
{
    PAINTSPLASH_FUNC(0x0225C268, void, self);
    gabi::call<void>(0x0241406Cu, (u32)self->field_0x258);
    self->field_0x258 = 0;
    if (gabi::call<s32>(0x022D9420u, g_100B5EF4.get()) != 0) {
        gabi::call<void>(0x022907A8u, g_100B5EFC.get(), gabi::at<u8>(gabi::ea(self) + 0x1CCu));
        gabi::call<void>(0x02290898u, g_100B5EFC.get(), gabi::at<be<u32>>(gabi::ea(self) + 4u));
    }
    u32 i = 0;
    for (;;) {
        u32 base = self->field_0x248;
        if (base == 0u) {
            break;
        }
        s32 count = (s32)(self->field_0x24C - base);
        count >>= 2;
        if (!(i < (u32)count)) {
            break;
        }
        gabi::call<void>(0x02272844u, gabi::load<u32>(base + i * 4u), 3u);
        i++;
    }
}

VERIFY(0x0225C268, updateList_0225C268);
