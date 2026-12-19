#include "paintsplash.h"
#include "Class_10038DA8.h"

static u32 checkSubObjects_0233CB80(Class_10038DA8* self)
{
    PAINTSPLASH_FUNC(0x0233CB80, u32, self);
    u32 first = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x298u);
    if ((s32)first != 0) {
        u32 firstChecked = gabi::call<u32>(0x025E1D24, first);
        if ((s32)firstChecked == 0) return 0u;
    }
    u32 second = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2A0u);
    if ((s32)second != 0) {
        u32 secondChecked = gabi::call<u32>(0x025E1D24, second);
        if ((s32)secondChecked == 0) return 0u;
    }
    s32 count = (s32)self->field_0x3C8.get();
    if (!(0 < count)) return 1u;
    for (s32 i = 0; ; i += 1) {
        u32 base = self->field_0x3CC.get();
        u32 entry = gabi::call<u32>(0x02414A40, base + (u32)(i * 8));
        if ((s32)entry != 0) {
            u32 checked = gabi::call<u32>(0x025E1D24, entry);
            if ((s32)checked == 0) return 0u;
        }
        s32 reloaded = (s32)self->field_0x3C8.get();
        if (!(i + 1 < reloaded)) return 1u;
    }
}

VERIFY(0x0233CB80, checkSubObjects_0233CB80);
