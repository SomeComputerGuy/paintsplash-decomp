#include "paintsplash.h"

struct Sub021ED8F0 {
    u8 _opaque;
};

struct Object021ED8F0 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u8> mField0x08;
    u8 _pad0x09[3];
    be<u32> mField0x0C;
    u8 _pad0x10[0x58];
};

PAINTSPLASH_OFFSET(Object021ED8F0, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object021ED8F0, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object021ED8F0, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Object021ED8F0, mField0x0C, 0x0C);
PAINTSPLASH_SIZE(Object021ED8F0, 0x68);

static Object021ED8F0* createObject021ED8F0(Object021ED8F0* self)
{
    PAINTSPLASH_FUNC(0x021ED8F0, Object021ED8F0*, self);
    if (self == nullptr) {
        self = gabi::call<Object021ED8F0*>(0x02413DAC, 0x68u);
        if (self == nullptr) return self;
    }
    u32 inner = gabi::call<u32>(0x02413E40, 0x8528u, 0x40u, 0x6C63u);
    if (inner != 0u) {
        gabi::call<void>(0x02220E34, inner + 0x28u);
        gabi::call<void>(0x02211830, inner + 0x1108u);
        gabi::call<void>(0x023CAC2C, inner + 0x1AE0u);
        self->mField0x00 = inner;
        inner = gabi::call<u32>(0x02413E40, 0xAF000u, 0x40u, 0x6C63u);
        if (inner != 0u) gabi::call<void>(0x0274D65C, inner, 0xAF000u);
    } else {
        self->mField0x00 = 0u;
        inner = gabi::call<u32>(0x02413E40, 0xAF000u, 0x40u, 0x6C63u);
        if (inner != 0u) gabi::call<void>(0x0274D65C, inner, 0xAF000u);
    }
    self->mField0x04 = inner, self->mField0x0C = 0u, self->mField0x08 = 0u;
    return self;
}

VERIFY(0x021ED8F0, createObject021ED8F0);
