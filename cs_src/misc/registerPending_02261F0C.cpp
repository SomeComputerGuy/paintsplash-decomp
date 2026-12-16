#include "paintsplash.h"


struct Temp02261F0C {
    be<u32> mAddress0x0;
    be<u32> mValue0x4;
};

static void registerPending_02261F0C(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02261F0C, void, argR3, argR4);
    gabi::Local<Temp02261F0C> temp;
    temp->mAddress0x0 = 0x1002A528u, temp->mValue0x4 = argR4;
    gabi::call<void>(0x02261E74, argR3, temp.get(), 1u);
}

VERIFY(0x02261F0C, registerPending_02261F0C);
