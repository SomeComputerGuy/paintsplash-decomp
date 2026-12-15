#include "paintsplash.h"

struct FlaggedObject02590DA4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02590DA4, mField0x14, 0x14);
struct Object02590DA4 {
    be<u32> mField0x00;
};

static void callIfObjectFieldNonzeroAndSetFlag_02590DA4(Object02590DA4* self, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02590DA4, void, self, value, floatValue);
    u32 field = self->mField0x00.get();
    if (field != 0)
        gabi::call<void>(0x02662E50u, field, value, floatValue);
    gabi::call<FlaggedObject02590DA4*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}
VERIFY(0x02590DA4, callIfObjectFieldNonzeroAndSetFlag_02590DA4);
