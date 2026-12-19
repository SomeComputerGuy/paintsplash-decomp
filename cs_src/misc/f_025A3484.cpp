#include "paintsplash.h"
#include "g_globals.h"

struct Local025A3484 {
    be<u32> mSaved;
    be<u32> mParam;
};

struct Ret025A3484 {
    u8 _pad0x5C[0x5c];
    be<f32> mField0x5C;
    be<f32> mField0x60;
    be<f32> mField0x64;
    u8 _pad0x74[0xC];
    be<u8> mField0x74;
};

PAINTSPLASH_OFFSET(Ret025A3484, mField0x5C, 0x5c);
PAINTSPLASH_OFFSET(Ret025A3484, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Ret025A3484, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Ret025A3484, mField0x74, 0x74);

static Ret025A3484* update025A3484(f32 param1, f32 param2, f32 param3)
{
    PAINTSPLASH_FUNC(0x025A3484, Ret025A3484*, param1, param2, param3);
    gabi::FrameLocal<Local025A3484> local(sizeof(Local025A3484));
    Pair32 pair = gabi::call<Pair32>(0x025C5D94, g_100B5F2C.get());
    local->mSaved = pair.r3, local->mParam = pair.r4;
    Ret025A3484* ret = gabi::call<Ret025A3484*>(0x02414A40, local.get());
    ret->mField0x5C = param1, ret->mField0x74 = 1, ret->mField0x64 = param3, ret->mField0x60 = param2;
    return ret;
}

VERIFY(0x025A3484, update025A3484);
