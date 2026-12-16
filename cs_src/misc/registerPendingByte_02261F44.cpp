#include "paintsplash.h"


struct Temp02261F44 {
    be<u32> mAddress0x0;
    be<u8> mValue0x4;
};

static void registerPendingByte_02261F44(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02261F44, void, argR3, argR4);
    gabi::Local<Temp02261F44> temp;
    temp->mAddress0x0 = 0x1002A548u, temp->mValue0x4 = static_cast<u8>(argR4);
    gabi::call<void>(0x02261E74, argR3, temp.get(), 1u);
}

VERIFY(0x02261F44, registerPendingByte_02261F44);
