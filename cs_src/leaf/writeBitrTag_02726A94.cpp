#include "paintsplash.h"

struct Linked02726A94 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Linked02726A94, mField0x8, 0x8);

struct Object02726A94 {
    u8 _pad0x30[0x30];
    gptr<Linked02726A94> mField0x30;
};

PAINTSPLASH_OFFSET(Object02726A94, mField0x30, 0x30);

static void writeBitrTag_02726A94(Object02726A94* self)
{
    PAINTSPLASH_FUNC(0x02726A94, void, self);
    Linked02726A94* linked = self->mField0x30;
    linked->mField0x0 = 0x62697472u; linked->mField0x8 = 0u;
}

VERIFY(0x02726A94, writeBitrTag_02726A94);
