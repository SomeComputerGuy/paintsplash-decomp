#include "paintsplash.h"

struct CreateObject025ABE8C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x738[0x738 - 0x8];
    be<u32> mField0x738;
    be<u32> mField0x73C;
    be<u32> mField0x740;
};

PAINTSPLASH_OFFSET(CreateObject025ABE8C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(CreateObject025ABE8C, mField0x738, 0x738);
PAINTSPLASH_OFFSET(CreateObject025ABE8C, mField0x73C, 0x73C);
PAINTSPLASH_OFFSET(CreateObject025ABE8C, mField0x740, 0x740);

static CreateObject025ABE8C* createObject_025ABE8C(CreateObject025ABE8C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025ABE8C, CreateObject025ABE8C*, self, argument);
    if (self == nullptr) {
        self = gabi::call<CreateObject025ABE8C*>(0x02413DACu, 0x748u);
        if (self == nullptr) return self;
    }
    self->mField0x4 = argument; self->mField0x740 = 0x10087A1Cu;
    gabi::call<void>(0x02745FECu, gabi::at<CreateObject025ABE8C>(gabi::ea(self) + 8u), 5u, 0x170u, 0x025B932Cu);
    self->mField0x738 = 0; self->mField0x73C = 0;
    return self;
}

VERIFY(0x025ABE8C, createObject_025ABE8C);
