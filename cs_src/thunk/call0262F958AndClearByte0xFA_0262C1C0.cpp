#include "paintsplash.h"

struct Object0262C1C0 {
    u8 _pad0xFA[0xFA];
    be<u8> mField0xFA;
};

PAINTSPLASH_OFFSET(Object0262C1C0, mField0xFA, 0xFA);

static void call0262F958AndClearByte0xFA_0262C1C0(Object0262C1C0* self)
{
    PAINTSPLASH_FUNC(0x0262C1C0, void, self);
    gabi::call<u32>(0x0262F958, self);
    self->mField0xFA = 0u;
}

VERIFY(0x0262C1C0, call0262F958AndClearByte0xFA_0262C1C0);
