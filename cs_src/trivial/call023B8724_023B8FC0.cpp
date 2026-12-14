#include "paintsplash.h"

struct LinkedObject023B8FC0 {
    be<u32> mField0x0;
};

struct Owner023B8FC0 {
    u8 _pad0x10[0x10];
    gptr<LinkedObject023B8FC0> mField0x10;
};

PAINTSPLASH_OFFSET(Owner023B8FC0, mField0x10, 0x10);

static void call023B8724_023B8FC0(Owner023B8FC0* self)
{
    PAINTSPLASH_FUNC(0x023B8FC0, void, self);
    gabi::call<void>(0x023B8724, self->mField0x10.get(), 3u);
}

VERIFY(0x023B8FC0, call023B8724_023B8FC0);
