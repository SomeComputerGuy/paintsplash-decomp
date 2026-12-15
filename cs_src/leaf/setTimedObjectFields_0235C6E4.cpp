#include "paintsplash.h"

struct TimedObject0235C6E4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<u8> mField0xC;
};

PAINTSPLASH_OFFSET(TimedObject0235C6E4, mField0xC, 0xC);

static void setTimedObjectFields_0235C6E4(TimedObject0235C6E4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0235C6E4, void, self, value);
    u8 flag = self->mField0xC; self->mField0x0 = value;
    if (flag == 0) {
        self->mField0x8 = value; self->mField0x4 = gabi::load<f32>(0x10039A38u);
        return;
    }
    self->mField0x8 = value; self->mField0x4 = gabi::load<f32>(0x10039A3Cu);
}

VERIFY(0x0235C6E4, setTimedObjectFields_0235C6E4);
