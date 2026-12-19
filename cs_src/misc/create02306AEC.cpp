#include "paintsplash.h"
#include "g_globals.h"

struct Obj02306AEC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<f32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u8> mField0x20;
};

PAINTSPLASH_OFFSET(Obj02306AEC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj02306AEC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Obj02306AEC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj02306AEC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj02306AEC, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Obj02306AEC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj02306AEC, mField0x20, 0x20);

static Obj02306AEC* create02306AEC(Obj02306AEC* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02306AEC, Obj02306AEC*, self, arg);
    if (!self) {
        self = gabi::call<Obj02306AEC*>(0x02413DAC, 0x24u);
        if (!self)
            return self;
    }
    gabi::call<void>(0x0230696C, self, arg);
    self->mField0x20 = 0; self->mField0xC = 0; self->mField0x8 = 0x10035CB4u; self->mField0x14 = 0; self->mField0x18 = 0; self->mField0x1C = 0; self->mField0x10 = g_10035BC4.get();
    return self;
}

VERIFY(0x02306AEC, create02306AEC);
