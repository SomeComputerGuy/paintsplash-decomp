#include "paintsplash.h"

struct GlobalObject0253CEF0 {
    u8 _pad0x61[0x61];
    be<u8> mField0x61;
};

PAINTSPLASH_OFFSET(GlobalObject0253CEF0, mField0x61, 0x61);

struct RegisteredObject0253CEF0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject0253CEF0, mRegistered0x14, 0x14);

static RegisteredObject0253CEF0* setByte61_0253CEF0()
{
    PAINTSPLASH_FUNC(0x0253CEF0, RegisteredObject0253CEF0*);
    GlobalObject0253CEF0* globalObject = gabi::at<GlobalObject0253CEF0>(gabi::load<u32>(0x100B5EECu));
    globalObject->mField0x61 = 1u; RegisteredObject0253CEF0* registered = gabi::call<RegisteredObject0253CEF0*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x0253CEF0, setByte61_0253CEF0);
