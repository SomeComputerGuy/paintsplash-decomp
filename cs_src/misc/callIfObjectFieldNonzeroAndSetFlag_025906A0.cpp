#include "paintsplash.h"

struct FlaggedObject025906A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject025906A0, mField0x14, 0x14);
struct Object025906A0 {
    be<u32> mField0x00;
};

static void callIfObjectFieldNonzeroAndSetFlag_025906A0(Object025906A0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025906A0, void, self, value);
    u32 field = self->mField0x00.get();
    if (field != 0)
        gabi::call<void>(0x02662D58u, field, value);
    gabi::call<FlaggedObject025906A0*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}
VERIFY(0x025906A0, callIfObjectFieldNonzeroAndSetFlag_025906A0);
