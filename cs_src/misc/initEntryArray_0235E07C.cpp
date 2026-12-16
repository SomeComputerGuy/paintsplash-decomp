#include "paintsplash.h"

struct Entry0235E07C {
    be<u32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
};

struct Self0235E07C {
    be<u8> mField0x0;
    u8 _pad0x1[0x53];
    be<f32> mField0x54;
    be<f32> mField0x58;
    be<f32> mField0x5C;
};

PAINTSPLASH_OFFSET(Self0235E07C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Entry0235E07C, mField0x10, 0x10);
PAINTSPLASH_SIZE(Entry0235E07C, 0x14);

static Self0235E07C* initEntryArray0235E07C(Self0235E07C* self)
{
    PAINTSPLASH_FUNC(0x0235E07C, Self0235E07C*, self);
    if (self == nullptr) {
        self = gabi::call<Self0235E07C*>(0x02413DAC, 0x60u);
        if (self == nullptr) {
            return self;
        }
    }
    for (u32 index = 0; index < 4; index++) {
        Entry0235E07C* entry = gabi::at<Entry0235E07C>(gabi::ea(self) + 4u + index * sizeof(Entry0235E07C));
        (entry->mField0x0 = 0, entry->mField0x4 = gabi::load<f32>(0x10039BFC),
         entry->mField0x8 = gabi::load<f32>(0x10039C00), entry->mField0xC = gabi::load<f32>(0x10039C00),
         entry->mField0x10 = gabi::load<f32>(0x10039C00));
    }
    (self->mField0x0 = 0, self->mField0x54 = gabi::load<f32>(0x10039C00), self->mField0x58 = gabi::load<f32>(0x10039C00),
     self->mField0x5C = gabi::load<f32>(0x10039C00));
    return self;
}

VERIFY(0x0235E07C, initEntryArray0235E07C);
