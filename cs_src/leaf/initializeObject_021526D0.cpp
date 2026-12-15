#include "paintsplash.h"

struct Object021526D0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x1DC[0x1D4];
    u8 mSubObject0x1DC[4];
    be<u32> mField0x1E0;
    u8 _pad0x1E4[4];
    be<u32> mField0x1E8;
    u8 mSubObject0x1EC[0x80];
    be<u32> mField0x26C;
    be<u32> mField0x270;
};

PAINTSPLASH_OFFSET(Object021526D0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object021526D0, mField0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Object021526D0, mField0x1E8, 0x1E8);
PAINTSPLASH_OFFSET(Object021526D0, mField0x26C, 0x26C);
PAINTSPLASH_OFFSET(Object021526D0, mField0x270, 0x270);

static Object021526D0* initializeObject_021526D0(Object021526D0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021526D0, Object021526D0*, self, value);
    if (!self) {
        self = gabi::at<Object021526D0>(gabi::call<u32>(0x02413DAC, 0x274u));
        if (!self) return self;
    }
    gabi::call<void>(0x02132C44, self);
    gabi::call<void>(0x02130DFC, gabi::at<u8>(gabi::ea(self) + 0x1DCu));
    self->mField0x1E8 = value; self->mField0x4 = 0x1001AE28u; self->mField0x1E0 = 0x1001AE90u;
    gabi::call<void>(0x0274D65C, gabi::at<u8>(gabi::ea(self) + 0x1ECu), 0x80u);
    self->mField0x26C = 0u; self->mField0x270 = 0u;
    return self;
}

VERIFY(0x021526D0, initializeObject_021526D0);
