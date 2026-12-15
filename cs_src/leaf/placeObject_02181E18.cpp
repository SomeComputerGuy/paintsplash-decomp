#include "paintsplash.h"

struct Placed02181E18 {
    u8 _pad0x37C[0x37C];
    be<u32> mState0x37C;
    u8 _pad0x380[0x51C - 0x380];
    be<u32> mTarget0x51C;
    be<u32> mField0x520;
};

PAINTSPLASH_OFFSET(Placed02181E18, mState0x37C, 0x37C);
PAINTSPLASH_OFFSET(Placed02181E18, mTarget0x51C, 0x51C);
PAINTSPLASH_OFFSET(Placed02181E18, mField0x520, 0x520);

static void placeObject_02181E18(Placed02181E18* self)
{
    PAINTSPLASH_FUNC(0x02181E18, void, self);
    if (self->mState0x37C.get() == 2u) {
        u32 base = gabi::call<u32>(0x02181C60, 0u);
        gabi::FrameLocal<be<u32>> slot(8u);
        slot.get()->set(gabi::ea(self) + 0x520u);
        gabi::call<void>(0x026965E0, gabi::at<u8>(gabi::ea(self) + 0x51Cu), slot.get(), gabi::at<u8>(base + 0x34u));
    }
}

VERIFY(0x02181E18, placeObject_02181E18);
