#include "paintsplash.h"
struct Self026A2EE4 {
    u8 _pad0x0[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
};
PAINTSPLASH_OFFSET(Self026A2EE4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self026A2EE4, mField0x1C, 0x1C);
static u32 callField18ReturnField1C_026A2EE4(Self026A2EE4* self)
{
    PAINTSPLASH_FUNC(0x026A2EE4, u32, self);
    gabi::call<void>(0x026A2BECu, &self->mField0x18, self);
    return self->mField0x1C;
}
VERIFY(0x026A2EE4, callField18ReturnField1C_026A2EE4);
