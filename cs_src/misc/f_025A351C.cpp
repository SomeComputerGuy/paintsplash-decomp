#include "paintsplash.h"
#include "g_globals.h"

struct Local025A351C {
    be<u32> mSaved;
    be<u32> mParam;
};

struct Ret025A351C {
    u8 _pad0x68[0x68];
    be<f32> mField0x68;
    be<f32> mField0x6C;
    be<f32> mField0x70;
    u8 _pad0x74[0];
    be<u8> mField0x74;
};

PAINTSPLASH_OFFSET(Ret025A351C, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Ret025A351C, mField0x6C, 0x6c);
PAINTSPLASH_OFFSET(Ret025A351C, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Ret025A351C, mField0x74, 0x74);

static Ret025A351C* update025A351C(f32 param1, f32 param2, f32 param3)
{
    PAINTSPLASH_FUNC(0x025A351C, Ret025A351C*, param1, param2, param3);
    gabi::FrameLocal<Local025A351C> local(sizeof(Local025A351C));
    Pair32 pair = gabi::call<Pair32>(0x025C5D94, g_100B5F2C.get());
    local->mSaved = pair.r3, local->mParam = pair.r4;
    Ret025A351C* ret = gabi::call<Ret025A351C*>(0x02414A40, local.get());
    ret->mField0x68 = param1, ret->mField0x74 = 1, ret->mField0x70 = param3, ret->mField0x6C = param2;
    return ret;
}

VERIFY(0x025A351C, update025A351C);
