#include "paintsplash.h"

struct Inner02672DF0 {
    be<u8> mField0x0;
};

struct Holder02672DF0 {
    u8 _pad0x90[0x90];
    gptr<Inner02672DF0> mField0x90;
};

PAINTSPLASH_OFFSET(Holder02672DF0, mField0x90, 0x90);

static u32 getByteOfField0x90_02672DF0(Holder02672DF0* self)
{
    PAINTSPLASH_FUNC(0x02672DF0, u32, self);
    return self->mField0x90->mField0x0.get();
}

VERIFY(0x02672DF0, getByteOfField0x90_02672DF0);
