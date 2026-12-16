#include "paintsplash.h"

struct RegisteredObject0253DB00 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject0253DB00, mRegistered0x14, 0x14);

static RegisteredObject0253DB00* call022B67E8WithGlobal_0253DB00(u32 object)
{
    PAINTSPLASH_FUNC(0x0253DB00, RegisteredObject0253DB00*, object);
    u32 converted = gabi::call<u32>(0x0211E564, object);
    gabi::call<void>(0x022B67E8, gabi::load<u32>(0x100B5EECu), converted); RegisteredObject0253DB00* registered = gabi::call<RegisteredObject0253DB00*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x0253DB00, call022B67E8WithGlobal_0253DB00);
