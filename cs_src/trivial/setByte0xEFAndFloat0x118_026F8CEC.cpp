#include "paintsplash.h"

struct Obj026F8CEC {
    u8 _pad0xEF[0xEF];
    be<u8> mField0xEF;
    u8 _pad0xF0To0x117[0x28];
    be<f32> mField0x118;
};

PAINTSPLASH_OFFSET(Obj026F8CEC, mField0xEF, 0xEF);
PAINTSPLASH_OFFSET(Obj026F8CEC, mField0x118, 0x118);

static void setByte0xEFAndFloat0x118_026F8CEC(Obj026F8CEC* self, u8 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x026F8CEC, void, self, value, floatValue);
    self->mField0xEF = value; self->mField0x118 = floatValue;
}

VERIFY(0x026F8CEC, setByte0xEFAndFloat0x118_026F8CEC);
