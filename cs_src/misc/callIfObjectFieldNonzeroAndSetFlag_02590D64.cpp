#include "paintsplash.h"

struct FlaggedObject02590D64 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02590D64, mField0x14, 0x14);
struct Object02590D64 {
    be<u32> mField0x00;
};

static void callIfObjectFieldNonzeroAndSetFlag_02590D64(Object02590D64* self, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02590D64, void, self, value, floatValue);
    u32 field = self->mField0x00.get();
    if (field != 0)
        gabi::call<void>(0x02662E48u, field, value, floatValue);
    gabi::call<FlaggedObject02590D64*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}
VERIFY(0x02590D64, callIfObjectFieldNonzeroAndSetFlag_02590D64);
