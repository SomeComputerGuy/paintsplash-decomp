#include "paintsplash.h"
#include "Class_02590660.h"
#include "g_globals.h"

struct FlaggedObject02590660 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02590660, mField0x14, 0x14);

static void callIfObjectFieldNonzeroAndSetFlag_02590660(Class_02590660* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02590660, void, self, value);
    u32 field = self->field_0x0.get();
    if (field != 0)
        gabi::call<void>(0x02662D6Cu, field, value);
    gabi::call<FlaggedObject02590660*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
}
VERIFY(0x02590660, callIfObjectFieldNonzeroAndSetFlag_02590660);
