#include "paintsplash.h"

struct GlobalObject0253CD60 {
    u8 _pad0x56[0x56];
    be<u8> mField0x56;
    be<u8> mField0x57;
};

PAINTSPLASH_OFFSET(GlobalObject0253CD60, mField0x56, 0x56);
PAINTSPLASH_OFFSET(GlobalObject0253CD60, mField0x57, 0x57);

struct RegisteredObject0253CD60 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject0253CD60, mRegistered0x14, 0x14);

static RegisteredObject0253CD60* clearBytes0x56And0x57_0253CD60()
{
    PAINTSPLASH_FUNC(0x0253CD60, RegisteredObject0253CD60*);
    GlobalObject0253CD60* globalObject = gabi::at<GlobalObject0253CD60>(gabi::load<u32>(0x100B5EECu));
    globalObject->mField0x56 = 0u; globalObject->mField0x57 = 0u; RegisteredObject0253CD60* registered = gabi::call<RegisteredObject0253CD60*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x0253CD60, clearBytes0x56And0x57_0253CD60);
