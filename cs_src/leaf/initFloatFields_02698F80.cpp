#include "paintsplash.h"
#include "Class_02698F80.h"
#include "g_globals.h"

static void initFloatFields_02698F80(Class_02698F80* self, u32 value, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02698F80, void, self, value, second, third);
    self->mSecond0x4 = second; f32 first = g_1009EC78.get(); self->field_0x14 = 0u; self->mFirst0x0 = first; self->mThird0x8 = third; f32 fourth = g_1009EC7C.get(); self->field_0x10 = value; self->mFourth0xC = fourth;
}

VERIFY(0x02698F80, initFloatFields_02698F80);
