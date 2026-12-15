#include "paintsplash.h"
struct Self026A07B0 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
};
PAINTSPLASH_OFFSET(Self026A07B0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self026A07B0, mField0x18, 0x18);
static u32 callField14ReturnField18_026A07B0(Self026A07B0* self)
{
    PAINTSPLASH_FUNC(0x026A07B0, u32, self);
    gabi::call<void>(0x026A0574u, &self->mField0x14, self);
    return self->mField0x18;
}
VERIFY(0x026A07B0, callField14ReturnField18_026A07B0);
