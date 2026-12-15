#include "paintsplash.h"

struct Object022679B8 {
    u8 _pad0x930[0x930];
    be<u32> mField0x930;
};

PAINTSPLASH_OFFSET(Object022679B8, mField0x930, 0x930);

static void replaceObject022679B8(Object022679B8* self)
{
    PAINTSPLASH_FUNC(0x022679B8, void, self);
    u32 current = self->mField0x930;
    if (current == 0) {
        u32 replacement = gabi::call<u32>(0x02413DAC, 0x68u);
        if (replacement != 0) {
            replacement = gabi::call<u32>(0x02258FA4, replacement);
        }
        current = self->mField0x930;
        if (current != replacement) {
            gabi::call<void>(0x022590BC, current, 3u);
            current = replacement;
            self->mField0x930 = current;
        }
    }
    gabi::call<void>(0x022590D0, current);
}

VERIFY(0x022679B8, replaceObject022679B8);
