#include "paintsplash.h"

struct Object026D12E0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object026D12E0, mField0x4, 0x4);

static u32 getSelfPlusField0x4_026D12E0(Object026D12E0* self)
{
    PAINTSPLASH_FUNC(0x026D12E0, u32, self);
    return gabi::ea(self) + self->mField0x4;
}

VERIFY(0x026D12E0, getSelfPlusField0x4_026D12E0);
