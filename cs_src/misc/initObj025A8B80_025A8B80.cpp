#include "paintsplash.h"
#include "g_globals.h"

struct Obj025A8B80 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<f32> mField0x48;
    be<u8> mField0x4C;
    u8 _pad0x4D[0xB];
    be<f32> mField0x58;
    be<u32> mField0x5C;
    be<u8> mField0x60;
    be<u8> mField0x61;
    be<u8> mField0x62;
    u8 _pad0x63[0x5];
};

PAINTSPLASH_OFFSET(Obj025A8B80, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Obj025A8B80, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Obj025A8B80, mField0x60, 0x60);

static Obj025A8B80* initObj025A8B80(Obj025A8B80* self)
{
    PAINTSPLASH_FUNC(0x025A8B80, Obj025A8B80*, self);
    if (self == nullptr) {
        self = gabi::at<Obj025A8B80>(gabi::call<u32>(0x02413DAC, 0x68u));
        if (self == nullptr) {
            return self;
        }
    }
    f32 constant = g_10087668.get();
    gabi::call<void>(0x0274D65C, self, 0x40u), self->mField0x40 = 0, self->mField0x48 = constant, self->mField0x44 = 0;
    if (gabi::ea(self) + 0x50u != 0) {
        gabi::store<u32>(gabi::ea(self) + 0x50u, 0), gabi::store<u32>(gabi::ea(self) + 0x54u, 0);
    } else {
        u32 sub = gabi::call<u32>(0x02413DAC, 0x8u);
        if (sub) {
            gabi::store<u32>(sub, 0), gabi::store<u32>(sub + 0x4u, 0);
        }
    }
    self->mField0x62 = 0, self->mField0x58 = constant, self->mField0x60 = 0, self->mField0x61 = 0, self->mField0x5C = 0;
    return self;
}

VERIFY(0x025A8B80, initObj025A8B80);
