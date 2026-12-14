#include "paintsplash.h"

struct Holder023DDB48 {
    u8 _pad0x48A920[0x48A920];
    be<u32> mField0x48A920;
};

PAINTSPLASH_OFFSET(Holder023DDB48, mField0x48A920, 0x48A920);

static u32 call02403CE0_023DDB48(Holder023DDB48* self)
{
    PAINTSPLASH_FUNC(0x023DDB48, u32, self);
    return gabi::call<u32>(0x02403CE0, &self->mField0x48A920);
}

VERIFY(0x023DDB48, call02403CE0_023DDB48);
