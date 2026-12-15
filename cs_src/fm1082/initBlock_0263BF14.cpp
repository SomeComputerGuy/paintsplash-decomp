#include "paintsplash.h"

struct Block0263BF14 {
    be<u32> mWords0x00[32];
    be<u32> mField0x80;
    be<u32> mField0x84;
    be<u32> mField0x88;
};

PAINTSPLASH_OFFSET(Block0263BF14, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Block0263BF14, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Block0263BF14, mField0x88, 0x88);

static Block0263BF14* initBlock_0263BF14(Block0263BF14* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0263BF14, Block0263BF14*, self, second, third);
    if (!self) {
        self = gabi::call<Block0263BF14*>(0x02413DAC, 0x8Cu);
        if (!self)
            return self;
    }
    u32 baseEA = gabi::ea(self);
    for (u32 i = 0; i < 35u; i++) {
        u32 off = i * 4u;
        u32 value = off == 0x84u ? second : off == 0x88u ? third : 0u;
        gabi::store<u32>(baseEA + off, value);
    }
    return self;
}

VERIFY(0x0263BF14, initBlock_0263BF14);
