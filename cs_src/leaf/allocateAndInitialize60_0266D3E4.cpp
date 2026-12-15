#include "paintsplash.h"

struct Object0266D3E4 {
    u8 _pad0x60[0x60];
    be<u32> mField0x60;
};

PAINTSPLASH_OFFSET(Object0266D3E4, mField0x60, 0x60);

static Object0266D3E4* allocateAndInitialize60_0266D3E4(Object0266D3E4* self)
{
    PAINTSPLASH_FUNC(0x0266D3E4, Object0266D3E4*, self);
    if (!self) {
        self = gabi::call<Object0266D3E4*>(0x02413DAC, 0x64u);
        if (!self) {
            return self;
        }
    }
    gabi::call<Object0266D3E4*>(0x0274D65C, self, 0x60u);
    gabi::call<void>(0x02745FEC, self, 8u, 0xCu, 0x0266D39Cu);
    self->mField0x60 = 0;
    return self;
}

VERIFY(0x0266D3E4, allocateAndInitialize60_0266D3E4);
