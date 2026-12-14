#include "paintsplash.h"

struct Obj0224BB64 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u8> mField0x8;
    u8 _pad0xC[0xC - 0x9];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj0224BB64, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj0224BB64, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj0224BB64, mField0xC, 0xC);

static void call0224BA28WithField0x4_0224BB64(Obj0224BB64* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0224BB64, void, self, argument);
    if (self->mField0x8 != 0 || self->mField0xC != 0xFFFFFFFFu) return;
    gabi::call<void>(0x0224BA28, self, argument, self->mField0x4.get(), 0xFFFFFFFFu);
}

VERIFY(0x0224BB64, call0224BA28WithField0x4_0224BB64);
