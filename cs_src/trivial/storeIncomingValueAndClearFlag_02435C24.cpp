#include "paintsplash.h"

struct Obj02435C24 {
    u8 _pad0xA8C[0xA8C];
    be<u8> mField0xA8C;
    u8 _pad0xA8D[3];
    be<u32> mField0xA90;
};

PAINTSPLASH_OFFSET(Obj02435C24, mField0xA8C, 0xA8C);
PAINTSPLASH_OFFSET(Obj02435C24, mField0xA90, 0xA90);

static void storeIncomingValueAndClearFlag_02435C24(u32 unusedArgR3, u32 unusedArgR4, u32 value, Obj02435C24* self)
{
    PAINTSPLASH_FUNC(0x02435C24, void, unusedArgR3, unusedArgR4, value, self);
    (void)unusedArgR3;
    (void)unusedArgR4;
    u32 storedValue = value;
    self->mField0xA90 = storedValue;
    storedValue = 0;
    self->mField0xA8C = static_cast<u8>(storedValue);
}

VERIFY(0x02435C24, storeIncomingValueAndClearFlag_02435C24);
