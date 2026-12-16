#include "paintsplash.h"
struct Self026A16CC {
    u8 _pad0x0[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(Self026A16CC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self026A16CC, mField0x14, 0x14);
static u32 callField10ReturnField14_026A16CC(Self026A16CC* self)
{
    PAINTSPLASH_FUNC(0x026A16CC, u32, self);
    gabi::call<void>(0x026A1480u, &self->mField0x10, self);
    return self->mField0x14;
}
VERIFY(0x026A16CC, callField10ReturnField14_026A16CC);
