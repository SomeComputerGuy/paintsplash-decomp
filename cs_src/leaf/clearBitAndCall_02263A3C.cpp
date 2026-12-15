#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target02263A3C);

struct Object02263A3C {
    u8 _pad0x520[0x520];
    be<u32> mField0x520;
};

PAINTSPLASH_OFFSET(Object02263A3C, mField0x520, 0x520);

static void clearBitAndCall_02263A3C(Object02263A3C* self)
{
    PAINTSPLASH_FUNC(0x02263A3C, void, self);
    self->mField0x520 &= 0xFFFFBFFFu;
    gabi::call<void>(0x02271478, gabi::at<Target02263A3C>(gabi::ea(self) + 0x67Cu));
}

VERIFY(0x02263A3C, clearBitAndCall_02263A3C);
