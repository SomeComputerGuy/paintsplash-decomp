#include "paintsplash.h"

struct GlobalObject024C3518 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(GlobalObject024C3518, mField0x28, 0x28);

struct RegisteredObject024C3518 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024C3518, mRegistered0x14, 0x14);

static RegisteredObject024C3518* call02180A34WithGlobalField_024C3518()
{
    PAINTSPLASH_FUNC(0x024C3518, RegisteredObject024C3518*);
    GlobalObject024C3518* globalObject = gabi::at<GlobalObject024C3518>(gabi::load<u32>(0x100B5F44u));
    gabi::call<void>(0x02180A34, globalObject->mField0x28.get(), 3u); RegisteredObject024C3518* registered = gabi::call<RegisteredObject024C3518*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x024C3518, call02180A34WithGlobalField_024C3518);
