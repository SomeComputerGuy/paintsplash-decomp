#include "paintsplash.h"

struct Obj02423D00 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    u8 _pad0x4[0x1C - 0x18];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Obj02423D00, mField0x1C, 0x1C);
PAINTSPLASH_SIZE(Obj02423D00, 0x20);

static Obj02423D00* createOrInit_02423D00(Obj02423D00* self)
{
    PAINTSPLASH_FUNC(0x02423D00, Obj02423D00*, self);
    if (self == nullptr) {
        self = gabi::call<Obj02423D00*>(0x02413DAC, 0x20u);
        if (self == nullptr) {
            return self;
        }
    }
    f32 first = gabi::load<f32>(0x100464D4);
    self->mField0x0 = first;
    f32 third = gabi::f32_from_bits(gabi::f32_bits(gabi::load<f32>(0x100464DC)) ^ gabi::f32_bits(self->mField0x0) ^ gabi::f32_bits(first));
    self->mField0x14 = third;
    f32 second = gabi::f32_from_bits(gabi::f32_bits(gabi::load<f32>(0x100464D8)) ^ gabi::f32_bits(self->mField0x14) ^ gabi::f32_bits(third));
    self->mField0x10 = second;
    u32 tag = 0x10046788u ^ (gabi::f32_bits(self->mField0x10) ^ gabi::f32_bits(second));
    self->mField0x1C = tag;
    self->mField0x4 = gabi::f32_from_bits(gabi::f32_bits(first) ^ (u32)self->mField0x1C ^ tag);
    self->mField0xC = self->mField0x4;
    self->mField0x8 = self->mField0xC;
    return self;
}

VERIFY(0x02423D00, createOrInit_02423D00);
