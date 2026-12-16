#include "paintsplash.h"

struct RegisteredObject024C3DE0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024C3DE0, mRegistered0x14, 0x14);

static RegisteredObject024C3DE0* call02191614WithGlobal_024C3DE0(u32 object)
{
    PAINTSPLASH_FUNC(0x024C3DE0, RegisteredObject024C3DE0*, object);
    u32 converted = gabi::call<u32>(0x0211E564, object);
    gabi::call<void>(0x02191614, gabi::load<u32>(0x100B5F44u), converted); RegisteredObject024C3DE0* registered = gabi::call<RegisteredObject024C3DE0*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x024C3DE0, call02191614WithGlobal_024C3DE0);
