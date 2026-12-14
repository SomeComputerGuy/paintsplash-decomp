#include "paintsplash.h"

static void copyGlobalFloat_0262501C()
{
    PAINTSPLASH_FUNC(0x0262501C, void);
    gabi::store<f32>(0x10166994u, gabi::load<f32>(0x100914CCu));
}

VERIFY(0x0262501C, copyGlobalFloat_0262501C);
