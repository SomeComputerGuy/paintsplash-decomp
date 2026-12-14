#include "paintsplash.h"

struct Obj0236F660 {
    u8 _pad0xC8[0xC8];
    be<u8> mField0xC8;
    u8 _pad0xCC[3];
    be<f32> mField0xCC;
};

PAINTSPLASH_OFFSET(Obj0236F660, mField0xC8, 0xC8);
PAINTSPLASH_OFFSET(Obj0236F660, mField0xCC, 0xCC);

static void setFloatField0xCCAndFlag0xC8_0236F660(Obj0236F660* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0236F660, void, self, value);
    self->mField0xCC = value; self->mField0xC8 = 1;
}

VERIFY(0x0236F660, setFloatField0xCCAndFlag0xC8_0236F660);
