#include "paintsplash.h"

struct Obj026EA520 {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
    u8 _pad0x90[0x4];
    be<u32> mField0x90;
};

PAINTSPLASH_OFFSET(Obj026EA520, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Obj026EA520, mField0x90, 0x90);

static u32 getField0x88MinusField0x90_026EA520(Obj026EA520* self)
{
    PAINTSPLASH_FUNC(0x026EA520, u32, self);
    return self->mField0x88.get() - self->mField0x90.get();
}

VERIFY(0x026EA520, getField0x88MinusField0x90_026EA520);
