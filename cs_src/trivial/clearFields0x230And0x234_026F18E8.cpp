#include "paintsplash.h"

struct Obj026F18E8 {
    u8 _pad0x230[0x230];
    be<u32> mField0x230;
    be<u32> mField0x234;
};

PAINTSPLASH_OFFSET(Obj026F18E8, mField0x230, 0x230);
PAINTSPLASH_OFFSET(Obj026F18E8, mField0x234, 0x234);

static void clearFields0x230And0x234_026F18E8(Obj026F18E8* self)
{
    PAINTSPLASH_FUNC(0x026F18E8, void, self);
    self->mField0x230 = self->mField0x234 = 0;
}

VERIFY(0x026F18E8, clearFields0x230And0x234_026F18E8);
