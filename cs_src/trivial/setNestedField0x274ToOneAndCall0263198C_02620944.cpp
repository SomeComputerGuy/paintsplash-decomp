#include "paintsplash.h"

struct Nested02620944 {
    u8 _pad0x274[0x274];
    be<u8> mField0x274;
};

struct Object02620944 {
    u8 _pad0x58[0x58];
    gptr<Nested02620944> mNested0x58;
};

PAINTSPLASH_OFFSET(Nested02620944, mField0x274, 0x274);
PAINTSPLASH_OFFSET(Object02620944, mNested0x58, 0x58);

static void setNestedField0x274ToOneAndCall0263198C_02620944(Object02620944* self)
{
    PAINTSPLASH_FUNC(0x02620944, void, self);
    self->mNested0x58->mField0x274 = 1;
    gabi::call<void>(0x0263198C, gabi::load<u32>(gabi::ea(self) + 0x54u));
}

VERIFY(0x02620944, setNestedField0x274ToOneAndCall0263198C_02620944);
