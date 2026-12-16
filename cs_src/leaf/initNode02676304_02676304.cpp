#include "paintsplash.h"

struct Node02676304 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    u8 _pad0x2[0x2];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Node02676304, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node02676304, mField0x8, 0x8);
PAINTSPLASH_SIZE(Node02676304, 0xC);

static Node02676304* initNode02676304(Node02676304* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02676304, Node02676304*, self, value);
    if (self == nullptr) {
        self = gabi::call<Node02676304*>(0x02413DAC, 0xCu);
        if (self == nullptr) return self;
    }
    self->mField0x4 = 0u, self->mField0x0 = 0u, self->mField0x8 = 0u, self->mField0x1 = 0u;
    return gabi::call<Node02676304*>(0x026762F4, self, value);
}

VERIFY(0x02676304, initNode02676304);
