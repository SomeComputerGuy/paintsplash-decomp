#include "paintsplash.h"

struct Obj023C3720 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj023C3720, mField0x10, 0x10);

static Obj023C3720* create023C3720(Obj023C3720* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x023C3720, Obj023C3720*, self, arg4, arg5);
    if (self == nullptr) {
        self = gabi::call<Obj023C3720*>(0x02413DAC, 0x14u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x0237E99C, self, arg4, arg5);
    self->mField0x10 = 0x10040880u;
    return self;
}

VERIFY(0x023C3720, create023C3720);
