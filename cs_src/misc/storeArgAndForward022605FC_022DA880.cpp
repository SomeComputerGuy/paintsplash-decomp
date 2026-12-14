#include "paintsplash.h"

struct Arg022DA880 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Arg022DA880, mField0x8, 0x8);

struct Owner022DA880 {
    u8 _pad0x998[0x998];
    gptr<Arg022DA880> mField0x998;
};

PAINTSPLASH_OFFSET(Owner022DA880, mField0x998, 0x998);

static u32 storeArgAndForward022605FC_022DA880(Owner022DA880* self, Arg022DA880* arg)
{
    PAINTSPLASH_FUNC(0x022DA880, u32, self, arg);
    self->mField0x998 = arg;
    return gabi::call<u32>(0x022605FC, self, arg->mField0x8.get());
}

VERIFY(0x022DA880, storeArgAndForward022605FC_022DA880);
