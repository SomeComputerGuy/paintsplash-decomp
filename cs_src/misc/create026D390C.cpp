#include "paintsplash.h"

struct Sub026D390C {
    u8 _opaque;
};

struct Obj026D390C {
    u8 _pad0x2CC[0x2CC];
    be<u32> mVtable0x2CC;
    u8 _pad0x2D0[0xD4];
    be<u8> mField0x3A4;
    be<u8> mField0x3A5;
    u8 _pad0x3A6[0x2];
    be<u32> mField0x3A8;
    u8 _pad0x3AC[0x27F];
    be<u8> mField0x62B;
    be<u8> mField0x62C;
};

PAINTSPLASH_OFFSET(Obj026D390C, mVtable0x2CC, 0x2CC);
PAINTSPLASH_OFFSET(Obj026D390C, mField0x3A4, 0x3A4);
PAINTSPLASH_OFFSET(Obj026D390C, mField0x3A5, 0x3A5);
PAINTSPLASH_OFFSET(Obj026D390C, mField0x3A8, 0x3A8);
PAINTSPLASH_OFFSET(Obj026D390C, mField0x62B, 0x62B);
PAINTSPLASH_OFFSET(Obj026D390C, mField0x62C, 0x62C);

static Obj026D390C* create026D390C(Obj026D390C* self)
{
    PAINTSPLASH_FUNC(0x026D390C, Obj026D390C*, self);
    if (!self) {
        self = gabi::call<Obj026D390C*>(0x02413DAC, 0x630u);
        if (!self)
            return self;
    }
    gabi::call<void>(0x026D0298, self);
    self->mVtable0x2CC = 0x100AB5E0u;
    gabi::call<void>(0x026D3824, reinterpret_cast<Sub026D390C*>(reinterpret_cast<u8*>(self) + 0x2D0));
    gabi::call<void>(0x026D3868, reinterpret_cast<Sub026D390C*>(reinterpret_cast<u8*>(self) + 0x314));
    self->mField0x3A8 = 0; self->mField0x3A5 = 0; self->mField0x62B = 0x10; self->mField0x3A4 = 0; self->mField0x62C = 8;
    return self;
}

VERIFY(0x026D390C, create026D390C);
