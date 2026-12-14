#include "paintsplash.h"

struct MotorFields0243BEAC {
    u8 _pad0xF50[0xF50];
    be<u32> mField0xF50;
    be<u32> mField0xF54;
    be<u32> mField0xF58;
};

PAINTSPLASH_OFFSET(MotorFields0243BEAC, mField0xF50, 0xF50);
PAINTSPLASH_OFFSET(MotorFields0243BEAC, mField0xF54, 0xF54);
PAINTSPLASH_OFFSET(MotorFields0243BEAC, mField0xF58, 0xF58);

static void clearMotorFieldsAndStop_0243BEAC(MotorFields0243BEAC* self)
{
    PAINTSPLASH_FUNC(0x0243BEAC, void, self);
    self->mField0xF50 = 0; self->mField0xF54 = 0; self->mField0xF58 = 0; gabi::call<void>(0xC0005320, 0);
}

VERIFY(0x0243BEAC, clearMotorFieldsAndStop_0243BEAC);
