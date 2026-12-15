#include "paintsplash.h"

struct Owner0233CB80 {
    u8 _pad0x298[0x298];
    u8 _sub298[8];
    u8 _pad0x128[0x128];
    be<u32> mCount0x3C8;
    be<u32> mBase0x3CC;
};

PAINTSPLASH_OFFSET(Owner0233CB80, mCount0x3C8, 0x3C8);
PAINTSPLASH_OFFSET(Owner0233CB80, mBase0x3CC, 0x3CC);

static u32 checkSubObjects_0233CB80(Owner0233CB80* self)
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
    s32 count = (s32)self->mCount0x3C8.get();
    if (!(0 < count)) return 1u;
    for (s32 i = 0; ; i += 1) {
        u32 base = self->mBase0x3CC.get();
        u32 entry = gabi::call<u32>(0x02414A40, base + (u32)(i * 8));
        if ((s32)entry != 0) {
            u32 checked = gabi::call<u32>(0x025E1D24, entry);
            if ((s32)checked == 0) return 0u;
        }
        s32 reloaded = (s32)self->mCount0x3C8.get();
        if (!(i + 1 < reloaded)) return 1u;
    }
}

VERIFY(0x0233CB80, checkSubObjects_0233CB80);
