#include "paintsplash.h"

struct Obj02049D00 {
    u8 _pad0x00[0x40];
    be<u32> mTable0x40;
};

PAINTSPLASH_OFFSET(Obj02049D00, mTable0x40, 0x40);

static u32 lookup02049D00(Obj02049D00* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02049D00, u32, self, key);
    if (gabi::call<u32>(0x02049CEC, self, key) == 0) {
        return 0;
    }
    return gabi::load<u32>(self->mTable0x40.get() + ((key << 2) & 0xFFFFFFFCu));
}

VERIFY(0x02049D00, lookup02049D00);
