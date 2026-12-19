#include "paintsplash.h"
#include "g_globals.h"

struct RegisteredSingleton02571A58 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02571A58, mRegistered0x14, 0x14);

struct VirtualTable02571A58 {
    u8 _pad0x4C[0x4C];
    be<u32> mFunc0x4C;
};

struct Object02571A58 {
    gptr<VirtualTable02571A58> mVirtualTable;
};

PAINTSPLASH_OFFSET(VirtualTable02571A58, mFunc0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object02571A58, mVirtualTable, 0x0);

static RegisteredSingleton02571A58* registerSingleton02571A58(u32 value)
{
    RegisteredSingleton02571A58* singleton = gabi::call<RegisteredSingleton02571A58*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static u32 registerSingletonAndCallVirtual0x4C_02571A58()
{
    PAINTSPLASH_FUNC(0x02571A58, u32);
    Object02571A58* object = (registerSingleton02571A58(1u), gabi::at<Object02571A58>(g_100B5EDC.get()));
    return gabi::call_ptr<u32>(object->mVirtualTable->mFunc0x4C, object);
}

VERIFY(0x02571A58, registerSingletonAndCallVirtual0x4C_02571A58);
