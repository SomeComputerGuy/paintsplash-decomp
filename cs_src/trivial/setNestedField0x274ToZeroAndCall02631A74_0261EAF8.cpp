#include "paintsplash.h"

struct Nested0261EAF8 {
    u8 _pad0x274[0x274];
    be<u8> mField0x274;
};

struct Object0261EAF8 {
    u8 _pad0x58[0x58];
    gptr<Nested0261EAF8> mNested0x58;
};

PAINTSPLASH_OFFSET(Nested0261EAF8, mField0x274, 0x274);
PAINTSPLASH_OFFSET(Object0261EAF8, mNested0x58, 0x58);

static void setNestedField0x274ToZeroAndCall02631A74_0261EAF8(Object0261EAF8* self)
{
    PAINTSPLASH_FUNC(0x0261EAF8, void, self);
    self->mNested0x58->mField0x274 = 0;
    gabi::call<void>(0x02631A74, gabi::load<u32>(gabi::ea(self) + 0x54u));
}

VERIFY(0x0261EAF8, setNestedField0x274ToZeroAndCall02631A74_0261EAF8);
