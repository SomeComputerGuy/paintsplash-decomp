#include "paintsplash.h"

struct TimedObject023108E8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

struct LocalPair023108E8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct FlaggedTarget023108E8 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(TimedObject023108E8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(TimedObject023108E8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(TimedObject023108E8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(LocalPair023108E8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(LocalPair023108E8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FlaggedTarget023108E8, mField0x18, 0x18);

static void resetTimedObject023108E8(TimedObject023108E8* self)
{
    PAINTSPLASH_FUNC(0x023108E8, void, self);
    gabi::FrameLocal<LocalPair023108E8> local(8u);
    local->mField0x0 = self->mField0x18, local->mField0x4 = self->mField0x1C;
    gabi::call<void>(0x025A386C, local.get());
    if (self->mField0x14 != 0) {
        gabi::call<void>(0x02377884, self->mField0x14.get());
        self->mField0x14 = 0;
    }
    u32 singleton = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    if (singleton != 0) {
        FlaggedTarget023108E8* first = gabi::call<FlaggedTarget023108E8*>(0x0225B5D8, singleton);
        first->mField0x18 = first->mField0x18 & 0xFFFDFFFFu;
        FlaggedTarget023108E8* second = gabi::call<FlaggedTarget023108E8*>(0x0225B5D8, singleton);
        second->mField0x18 = second->mField0x18 & 0xFFFEFFFFu;
    }
}

VERIFY(0x023108E8, resetTimedObject023108E8);
