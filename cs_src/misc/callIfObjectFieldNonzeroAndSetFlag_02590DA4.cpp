#include "paintsplash.h"
#include "Class_02590DA4.h"
#include "g_globals.h"

struct FlaggedObject02590DA4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02590DA4, mField0x14, 0x14);

static void callIfObjectFieldNonzeroAndSetFlag_02590DA4(Class_02590DA4* self, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02590DA4, void, self, value, floatValue);
    u32 field = self->field_0x0.get();
    if (field != 0)
        gabi::call<void>(0x02662E50u, field, value, floatValue);
    gabi::call<FlaggedObject02590DA4*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
}
VERIFY(0x02590DA4, callIfObjectFieldNonzeroAndSetFlag_02590DA4);
