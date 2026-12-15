#include "paintsplash.h"

struct FlaggedObject02590660 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02590660, mField0x14, 0x14);
struct Object02590660 {
    be<u32> mField0x00;
};

static void callIfObjectFieldNonzeroAndSetFlag_02590660(Object02590660* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02590660, void, self, value);
    u32 field = self->mField0x00.get();
    if (field != 0)
        gabi::call<void>(0x02662D6Cu, field, value);
    gabi::call<FlaggedObject02590660*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}
VERIFY(0x02590660, callIfObjectFieldNonzeroAndSetFlag_02590660);
