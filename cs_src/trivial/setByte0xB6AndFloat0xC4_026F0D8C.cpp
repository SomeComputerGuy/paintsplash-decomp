#include "paintsplash.h"

struct Obj026F0D8C {
    u8 _pad0xB6[0xB6];
    be<u8> mField0xB6;
    u8 _pad0xB7To0xC3[0xD];
    be<f32> mField0xC4;
};

PAINTSPLASH_OFFSET(Obj026F0D8C, mField0xB6, 0xB6);
PAINTSPLASH_OFFSET(Obj026F0D8C, mField0xC4, 0xC4);

static void setByte0xB6AndFloat0xC4_026F0D8C(Obj026F0D8C* self, u8 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x026F0D8C, void, self, value, floatValue);
    self->mField0xB6 = value; self->mField0xC4 = floatValue;
}

VERIFY(0x026F0D8C, setByte0xB6AndFloat0xC4_026F0D8C);
