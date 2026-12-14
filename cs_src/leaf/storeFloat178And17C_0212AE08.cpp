#include "paintsplash.h"

struct ObjectstoreFloat178And17C_0212AE08 {
    u8 _pad0x178[0x178];
    be<f32> mValue0x178;
    be<f32> mValue0x17c;
};

PAINTSPLASH_OFFSET(ObjectstoreFloat178And17C_0212AE08, mValue0x178, 0x178);
PAINTSPLASH_OFFSET(ObjectstoreFloat178And17C_0212AE08, mValue0x17c, 0x17c);

static void storeFloat178And17C_0212AE08(ObjectstoreFloat178And17C_0212AE08* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0212AE08, void, self, value);
    self->mValue0x178 = self->mValue0x17c = value;
}

VERIFY(0x0212AE08, storeFloat178And17C_0212AE08);
