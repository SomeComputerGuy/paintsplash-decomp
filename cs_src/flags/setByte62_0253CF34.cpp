#include "paintsplash.h"

struct GlobalObject0253CF34 {
    u8 _pad0x62[0x62];
    be<u8> mField0x62;
};

PAINTSPLASH_OFFSET(GlobalObject0253CF34, mField0x62, 0x62);

struct RegisteredObject0253CF34 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject0253CF34, mRegistered0x14, 0x14);

static RegisteredObject0253CF34* setByte62_0253CF34()
{
    PAINTSPLASH_FUNC(0x0253CF34, RegisteredObject0253CF34*);
    GlobalObject0253CF34* globalObject = gabi::at<GlobalObject0253CF34>(gabi::load<u32>(0x100B5EECu));
    globalObject->mField0x62 = 1u; RegisteredObject0253CF34* registered = gabi::call<RegisteredObject0253CF34*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x0253CF34, setByte62_0253CF34);
