#include "paintsplash.h"

struct GlobalObject0253CDA4 {
    u8 _pad0x58[0x58];
    be<u8> mField0x58;
};

PAINTSPLASH_OFFSET(GlobalObject0253CDA4, mField0x58, 0x58);

struct RegisteredObject0253CDA4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject0253CDA4, mRegistered0x14, 0x14);

static RegisteredObject0253CDA4* setByte58_0253CDA4()
{
    PAINTSPLASH_FUNC(0x0253CDA4, RegisteredObject0253CDA4*);
    GlobalObject0253CDA4* globalObject = gabi::at<GlobalObject0253CDA4>(gabi::load<u32>(0x100B5EECu));
    globalObject->mField0x58 = 1u; RegisteredObject0253CDA4* registered = gabi::call<RegisteredObject0253CDA4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x0253CDA4, setByte58_0253CDA4);
