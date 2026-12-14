#include "paintsplash.h"

struct Owner0243747C {
    u8 _pad0xA8C[0xA8C];
    be<u8> mField0xA8C;
    u8 _pad0xA8D[0x3];
    be<u32> mField0xA90;
};

PAINTSPLASH_OFFSET(Owner0243747C, mField0xA8C, 0xA8C);
PAINTSPLASH_OFFSET(Owner0243747C, mField0xA90, 0xA90);

static void setFields0xA8CAnd0xA90_0243747C(u32 unusedR3, u32 unusedR4, u32 value, Owner0243747C* owner)
{
    PAINTSPLASH_FUNC(0x0243747C, void, unusedR3, unusedR4, value, owner);
    (void)unusedR3;
    (void)unusedR4;
    owner->mField0xA90 = value; owner->mField0xA8C = 0;
}

VERIFY(0x0243747C, setFields0xA8CAnd0xA90_0243747C);
