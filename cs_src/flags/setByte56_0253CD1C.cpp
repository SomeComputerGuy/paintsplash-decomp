#include "paintsplash.h"

struct GlobalObject0253CD1C {
    u8 _pad0x56[0x56];
    be<u8> mField0x56;
};

PAINTSPLASH_OFFSET(GlobalObject0253CD1C, mField0x56, 0x56);

struct RegisteredObject0253CD1C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject0253CD1C, mRegistered0x14, 0x14);

static RegisteredObject0253CD1C* setByte56_0253CD1C()
{
    PAINTSPLASH_FUNC(0x0253CD1C, RegisteredObject0253CD1C*);
    GlobalObject0253CD1C* globalObject = gabi::at<GlobalObject0253CD1C>(gabi::load<u32>(0x100B5EECu));
    globalObject->mField0x56 = 1u; RegisteredObject0253CD1C* registered = gabi::call<RegisteredObject0253CD1C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x0253CD1C, setByte56_0253CD1C);
