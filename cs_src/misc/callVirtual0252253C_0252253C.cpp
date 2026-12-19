#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object0252253C);

struct Inner0252253C {
    u8 _pad0xD4[0xD4];
    be<u32> mFunc0xD4;
};

struct Holder0252253C {
    u8 _pad0x24[0x24];
    gptr<Inner0252253C> mInner0x24;
};

PAINTSPLASH_OFFSET(Inner0252253C, mFunc0xD4, 0xD4);
PAINTSPLASH_OFFSET(Holder0252253C, mInner0x24, 0x24);

struct GlobalResult0252253C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalResult0252253C, mField0x14, 0x14);

static u32 callVirtual0252253C_0252253C(Object0252253C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0252253C, u32, self, argument);
    u32 converted = gabi::call<u32>(0x0226DBCC, self);
    u32 object = gabi::call<u32>(0x0225A598, converted);
    Holder0252253C* holder = gabi::at<Holder0252253C>(object);
    u32 virtualResult = gabi::call_ptr<u32>(holder->mInner0x24->mFunc0xD4, object);
    if (virtualResult != 0u) {
        u32 secondConverted = gabi::call<u32>(0x0226DBCC, self);
        u32 secondObject = gabi::call<u32>(0x0225A598, secondConverted);
        Holder0252253C* secondHolder = gabi::at<Holder0252253C>(secondObject);
        u32 secondResult = gabi::call_ptr<u32>(secondHolder->mInner0x24->mFunc0xD4, secondObject);
        gabi::call<void>(0x023AECD8, secondResult, argument);
    }
    u32 globalResultAddress = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<GlobalResult0252253C>(globalResultAddress)->mField0x14 = 1u;
    return globalResultAddress;
}

VERIFY(0x0252253C, callVirtual0252253C_0252253C);
