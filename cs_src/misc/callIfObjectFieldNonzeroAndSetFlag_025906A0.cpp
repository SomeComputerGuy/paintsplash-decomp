#include "paintsplash.h"
#include "Class_025906A0.h"
#include "g_globals.h"

struct FlaggedObject025906A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject025906A0, mField0x14, 0x14);

static void callIfObjectFieldNonzeroAndSetFlag_025906A0(Class_025906A0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025906A0, void, self, value);
    u32 field = self->field_0x0.get();
    if (field != 0)
        gabi::call<void>(0x02662D58u, field, value);
    gabi::call<FlaggedObject025906A0*>(0x0211CF98u, g_100B5F3C.get())->mField0x14 = 1;
}
VERIFY(0x025906A0, callIfObjectFieldNonzeroAndSetFlag_025906A0);
