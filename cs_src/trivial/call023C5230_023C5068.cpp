#include "paintsplash.h"

struct LinkedObject023C5068 {
    be<u32> mField0x0;
};

struct Owner023C5068 {
    u8 _pad0x10[0x10];
    gptr<LinkedObject023C5068> mField0x10;
};

PAINTSPLASH_OFFSET(Owner023C5068, mField0x10, 0x10);

static void call023C5230_023C5068(Owner023C5068* self)
{
    PAINTSPLASH_FUNC(0x023C5068, void, self);
    gabi::call<void>(0x023C5230, self->mField0x10.get(), 3u);
}

VERIFY(0x023C5068, call023C5230_023C5068);
