#include "paintsplash.h"

struct Obj02046F14 {
    u8 _pad0x00[0x40];
    be<u32> mTable0x40;
};

PAINTSPLASH_OFFSET(Obj02046F14, mTable0x40, 0x40);

static u32 lookup02046F14(Obj02046F14* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02046F14, u32, self, key);
    if (gabi::call<u32>(0x02046F00, self, key) == 0) {
        return 0;
    }
    return gabi::load<u32>(self->mTable0x40.get() + ((key << 2) & 0xFFFFFFFCu));
}

VERIFY(0x02046F14, lookup02046F14);
