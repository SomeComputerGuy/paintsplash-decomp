#include "paintsplash.h"

struct Obj020489C0 {
    u8 _pad0x00[0x40];
    be<u32> mTable0x40;
};

PAINTSPLASH_OFFSET(Obj020489C0, mTable0x40, 0x40);

static u32 lookup020489C0(Obj020489C0* self, u32 key)
{
    PAINTSPLASH_FUNC(0x020489C0, u32, self, key);
    if (gabi::call<u32>(0x020489AC, self, key) == 0) {
        return 0;
    }
    return gabi::load<u32>(self->mTable0x40.get() + ((key << 2) & 0xFFFFFFFCu));
}

VERIFY(0x020489C0, lookup020489C0);
