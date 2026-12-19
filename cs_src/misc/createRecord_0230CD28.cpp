#include "paintsplash.h"
#include "g_globals.h"

struct Record0230CD28 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<f32> mFloat0x14;
    be<f32> mFloat0x18;
    be<f32> mFloat0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Record0230CD28, mField0x8, 8);
PAINTSPLASH_OFFSET(Record0230CD28, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Record0230CD28, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Record0230CD28, mFloat0x14, 0x14);
PAINTSPLASH_OFFSET(Record0230CD28, mFloat0x18, 0x18);
PAINTSPLASH_OFFSET(Record0230CD28, mFloat0x1C, 0x1C);
PAINTSPLASH_OFFSET(Record0230CD28, mField0x20, 0x20);

static Record0230CD28* createRecord_0230CD28(Record0230CD28* self, Record0230CD28* other)
{
    PAINTSPLASH_FUNC(0x0230CD28, Record0230CD28*, self, other);
    if (self == nullptr) {
        self = gabi::at<Record0230CD28>(gabi::call<u32>(0x02413DAC, 0x30u));
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x0230696C, self, other), self->mField0xC = 5u, self->mField0x8 = 0x10036394u;
    u32 block = gabi::call<u32>(0x02413DAC, 0x1Cu);
    if (block != 0u) block = gabi::call<u32>(0x02305678, block);
    f32 zeroFloat;
    self->mField0x10 = block, zeroFloat = g_100362EC.get();
    if (gabi::ea(self) + 0x14u != 0u) {
        self->mFloat0x18 = zeroFloat, self->mFloat0x14 = zeroFloat, self->mFloat0x1C = self->mFloat0x14.get();
    } else {
        u32 subBlock = gabi::call<u32>(0x02413DAC, 12u);
        if (subBlock != 0u) {
            gabi::store<f32>(subBlock + 4u, zeroFloat), gabi::store<f32>(subBlock, zeroFloat), gabi::store<f32>(subBlock + 8u, zeroFloat);
        }
    }
    self->mField0x20 = 0u;
    if (gabi::ea(self) + 0x24u == 0u) {
        u32 subBlock = gabi::call<u32>(0x02413DAC, 12u);
        if (subBlock != 0u) {
            gabi::store<f32>(subBlock + 4u, zeroFloat), gabi::store<f32>(subBlock, zeroFloat), gabi::store<f32>(subBlock + 8u, zeroFloat);
        }
    } else {
        gabi::store<f32>(gabi::ea(self) + 0x24u + 4u, zeroFloat), gabi::store<f32>(gabi::ea(self) + 0x24u, zeroFloat), gabi::store<f32>(gabi::ea(self) + 0x24u + 8u, zeroFloat);
    }
    return self;
}

VERIFY(0x0230CD28, createRecord_0230CD28);
