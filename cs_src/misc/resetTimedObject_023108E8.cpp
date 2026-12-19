#include "paintsplash.h"
#include "Class_023108E8.h"
#include "g_globals.h"

struct LocalPair023108E8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct FlaggedTarget023108E8 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(LocalPair023108E8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(LocalPair023108E8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FlaggedTarget023108E8, mField0x18, 0x18);

static void resetTimedObject023108E8(Class_023108E8* self)
{
    PAINTSPLASH_FUNC(0x023108E8, void, self);
    gabi::FrameLocal<LocalPair023108E8> local(8u);
    local->mField0x0 = self->field_0x18, local->mField0x4 = self->field_0x1C;
    gabi::call<void>(0x025A386C, local.get());
    if (self->field_0x14 != 0) {
        gabi::call<void>(0x02377884, self->field_0x14.get());
        self->field_0x14 = 0;
    }
    u32 singleton = gabi::call<u32>(0x02323844, g_100B5EF0.get());
    if (singleton != 0) {
        FlaggedTarget023108E8* first = gabi::call<FlaggedTarget023108E8*>(0x0225B5D8, singleton);
        first->mField0x18 = first->mField0x18 & 0xFFFDFFFFu;
        FlaggedTarget023108E8* second = gabi::call<FlaggedTarget023108E8*>(0x0225B5D8, singleton);
        second->mField0x18 = second->mField0x18 & 0xFFFEFFFFu;
    }
}

VERIFY(0x023108E8, resetTimedObject023108E8);
