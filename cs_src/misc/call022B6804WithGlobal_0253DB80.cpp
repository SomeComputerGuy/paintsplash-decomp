#include "paintsplash.h"

struct RegisteredObject0253DB80 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject0253DB80, mRegistered0x14, 0x14);

static RegisteredObject0253DB80* call022B6804WithGlobal_0253DB80(u32 object)
{
    PAINTSPLASH_FUNC(0x0253DB80, RegisteredObject0253DB80*, object);
    u32 converted = gabi::call<u32>(0x0211E564, object);
    gabi::call<void>(0x022B6804, gabi::load<u32>(0x100B5EECu), converted); RegisteredObject0253DB80* registered = gabi::call<RegisteredObject0253DB80*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x0253DB80, call022B6804WithGlobal_0253DB80);
