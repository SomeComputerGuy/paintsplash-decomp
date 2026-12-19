#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

struct Self02297ADC {
    u8 _pad0xB0[0xB0];
    be<s32> mField0xB0;
    u8 _pad0xB4[1];
    be<u8> mField0xB5;
};

PAINTSPLASH_OFFSET(Self02297ADC, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Self02297ADC, mField0xB5, 0xB5);

static void f_02297ADC(Self02297ADC* self)
{
    PAINTSPLASH_FUNC(0x02297ADC, void, self);
    if ((s32)self->mField0xB0 != 0) {
        return;
    }
    if (gabi::call<s32>(0x02297374, self) == 0) {
        return;
    }
    u32 v = gabi::call<u32>(0x02297560, 2u);
    gabi::call<void>(0x022974E4, self, v);
    self->mField0xB5 = 0;
    gabi::store<f32>(0x1012621Cu, gabi::fmuls_ppc(g_100B49FC.get(), g_1002B7F8.get()));
    gabi::call<void>(0x02297AB4, gabi::ea(self) + 0xB8u);
}

VERIFY(0x02297ADC, f_02297ADC);
