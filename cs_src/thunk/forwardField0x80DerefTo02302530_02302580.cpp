#include "paintsplash.h"

struct Inner02302580 {
    be<u32> mField0x0;
};

struct Obj02302580 {
    u8 _pad0x80[0x80];
    gptr<Inner02302580> mField0x80;
};

PAINTSPLASH_OFFSET(Obj02302580, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Inner02302580, mField0x0, 0x0);

static void forwardField0x80DerefTo02302530_02302580(Obj02302580* self)
{
    PAINTSPLASH_FUNC(0x02302580, void, self);
    Inner02302580* inner = self->mField0x80.get();
    if (!inner) {
        return;
    }
    u32 value = inner->mField0x0.get();
    gabi::call<void>(0x02302530, self, value);
}

VERIFY(0x02302580, forwardField0x80DerefTo02302530_02302580);
