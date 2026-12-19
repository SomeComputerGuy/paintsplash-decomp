#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object0232B97C);

struct Temp0232B97C {
    be<u8> mFirstByte;
    be<u8> mSecondByte;
    be<u8> mThirdByte;
    u8 _pad0x3;
    be<u32> mPointer;
};

PAINTSPLASH_OFFSET(Temp0232B97C, mFirstByte, 0x0);
PAINTSPLASH_OFFSET(Temp0232B97C, mSecondByte, 0x1);
PAINTSPLASH_OFFSET(Temp0232B97C, mThirdByte, 0x2);
PAINTSPLASH_OFFSET(Temp0232B97C, mPointer, 0x4);

constexpr u32 kTempOffset = 8;

static void initializeObject0232B97C(Object0232B97C* self)
{
    PAINTSPLASH_FUNC(0x0232B97C, void, self);
    if (gabi::call<u32>(0x022A4E04, g_100B5F24.get(), self) != 0) return;
    if (gabi::call<u32>(0x022AB168, self) != 0) return;
    gabi::FrameLocal<Temp0232B97C> temp(kTempOffset);
    temp->mSecondByte = 0; temp->mThirdByte = 0; temp->mFirstByte = 0; temp->mPointer = 0x1003822Cu; gabi::call<void>(0x0224D840, 1u, self, temp.get());
}

VERIFY(0x0232B97C, initializeObject0232B97C);
