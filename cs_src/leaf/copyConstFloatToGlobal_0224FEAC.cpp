#include "paintsplash.h"

static void copyConstFloatToGlobal_0224FEAC()
{
    PAINTSPLASH_FUNC(0x0224FEAC, void);
    gabi::store<f32>(0x10125F70u, gabi::load<f32>(0x10029EACu));
}

VERIFY(0x0224FEAC, copyConstFloatToGlobal_0224FEAC);
