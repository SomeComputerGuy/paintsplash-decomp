#include "paintsplash.h"

struct ProcessLocalB026D85BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
    be<u8> mField0x9;
    be<u8> mField0xA;
    be<u8> mField0xB;
    be<u8> mField0xC;
    u8 _pad0xD[0x18 - 0xD];
};

struct ProcessLocalC026D85BC {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u8> mField0x8;
    u8 _pad0x9[0xC - 0x9];
};

struct ProcessLocalA026D85BC {
    u8 _pad0x8[0x8];
};

struct ProcessLocalD026D85BC {
    u8 _pad0x24[0x24];
};

PAINTSPLASH_OFFSET(ProcessLocalB026D85BC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(ProcessLocalB026D85BC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ProcessLocalB026D85BC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ProcessLocalB026D85BC, mField0x9, 0x9);
PAINTSPLASH_OFFSET(ProcessLocalB026D85BC, mField0xA, 0xA);
PAINTSPLASH_OFFSET(ProcessLocalB026D85BC, mField0xB, 0xB);
PAINTSPLASH_OFFSET(ProcessLocalB026D85BC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(ProcessLocalC026D85BC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(ProcessLocalC026D85BC, mField0x8, 0x8);

static u32 process026D85BC(u32 arg1, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026D85BC, u32, arg1, arg2, arg3, arg4);
    gabi::Local<ProcessLocalA026D85BC> localA;
    gabi::call<u32>(0x026F4978, localA.get(), arg1, arg3, arg4);
    gabi::Local<ProcessLocalB026D85BC> localB;
    gabi::call<u32>(0x026FAA20, localA.get(), localB.get(), arg2, 0u);
    u32 result = gabi::call<u32>(0x026D759C, arg4, localB->mField0x0.get());
    if (result == 0) {
        return 0u;
    }
    gabi::Local<ProcessLocalC026D85BC> localC;
    localC->mField0x0 = 0xFFFFFFFFu;
    gabi::call<u32>(0x026D2028, arg3, localB->mField0x0.get(), localC.get());
    gabi::Local<ProcessLocalD026D85BC> localD;
    gabi::call<u32>(0x026F6A1C, localD.get(), result, (u32)localC->mField0x8.get());
    return gabi::call<u32>(0x026F6BE4, localD.get(), localB->mField0x4.get());
}

VERIFY(0x026D85BC, process026D85BC);
