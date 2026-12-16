#include "paintsplash.h"

struct Object02367CBC {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object02367CBC, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02367CBC, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object02367CBC, mField0x3C, 0x3C);

static Object02367CBC* initObject02367CBC(Object02367CBC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02367CBC, Object02367CBC*, self, value);
    if (self == nullptr) {
        self = gabi::call<Object02367CBC*>(0x02413DAC, 0x4Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02376324, self, value);
    (self->mField0x30 = 0x1003A050u, self->mField0x34 = gabi::load<f32>(0x1003A028u), self->mField0x38 = gabi::load<f32>(0x1003A028u), 0u);
    u32 result = gabi::call<u32>(0x02367A98, 0u, 0x1003A02Cu, 0x1003A030u);
    self->mField0x3C = result;
    gabi::call<void>(0xC0004F38u, gabi::ea(self) + 0x40u, 2u, 1u);
    return self;
}

VERIFY(0x02367CBC, initObject02367CBC);
