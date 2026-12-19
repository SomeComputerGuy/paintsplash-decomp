#include "paintsplash.h"
#include "g_globals.h"

struct RegisteredSingleton02571A10 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02571A10, mRegistered0x14, 0x14);

struct VirtualTable02571A10 {
    u8 _pad0x44[0x44];
    be<u32> mFunc0x44;
};

struct Object02571A10 {
    gptr<VirtualTable02571A10> mVirtualTable;
};

PAINTSPLASH_OFFSET(VirtualTable02571A10, mFunc0x44, 0x44);
PAINTSPLASH_OFFSET(Object02571A10, mVirtualTable, 0x0);

static RegisteredSingleton02571A10* registerSingleton02571A10(u32 value)
{
    RegisteredSingleton02571A10* singleton = gabi::call<RegisteredSingleton02571A10*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static u32 registerSingletonAndCallVirtual0x44_02571A10()
{
    PAINTSPLASH_FUNC(0x02571A10, u32);
    Object02571A10* object = (registerSingleton02571A10(1u), gabi::at<Object02571A10>(g_100B5EDC.get()));
    return gabi::call_ptr<u32>(object->mVirtualTable->mFunc0x44, object);
}

VERIFY(0x02571A10, registerSingletonAndCallVirtual0x44_02571A10);
