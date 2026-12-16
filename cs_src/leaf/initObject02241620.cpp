#include "paintsplash.h"

struct Globals02241620 {
    be<f32> mFirst;
    u8 _pad0x10[0x10 - 4];
    be<f32> mSecond;
};

struct Object02241620 {
    be<u8> mField0x00;
    u8 _pad0x58[0x58 - 1];
    be<u8> mField0x58;
    u8 _pad0xB0[0xB0 - 0x59];
    be<u8> mField0xB0;
    be<u8> mField0xB1;
    be<u8> mField0xB2;
    u8 _pad0xB3;
    be<f32> mField0xB4;
    be<f32> mField0xB8;
    be<u32> mField0xBC;
    be<f32> mField0xC0;
    be<f32> mField0xC4;
    be<u32> mField0xC8;
    be<u32> mField0xCC;
};

PAINTSPLASH_OFFSET(Globals02241620, mSecond, 0x10);
PAINTSPLASH_OFFSET(Object02241620, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object02241620, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Object02241620, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Object02241620, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object02241620, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(Object02241620, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Object02241620, mField0xC4, 0xC4);
PAINTSPLASH_OFFSET(Object02241620, mField0xC8, 0xC8);
PAINTSPLASH_OFFSET(Object02241620, mField0xCC, 0xCC);

static void initObject02241620(Object02241620* self)
{
    PAINTSPLASH_FUNC(0x02241620, void, self);
    Globals02241620* globals = gabi::at<Globals02241620>(0x10028C50u);
    f32 first = globals->mFirst.get(), second = globals->mSecond.get();
    self->mField0xC0 = second, self->mField0xB0 = 0, self->mField0x58 = 0, self->mField0xB8 = first, self->mField0xC8 = 0u, self->mField0xB4 = first, self->mField0xBC = 0u, self->mField0xB2 = 0, self->mField0xB1 = 0, self->mField0xC4 = second, self->mField0xCC = 0u, self->mField0x00 = 0;
}

VERIFY(0x02241620, initObject02241620);
