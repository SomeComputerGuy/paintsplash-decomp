#include "paintsplash.h"

static void copyGlobalFloats_0241C59C()
{
    PAINTSPLASH_FUNC(0x0241C59C, void);
    f32 first = gabi::load<f32>(0x10044E48); f32 second = gabi::load<f32>(0x10044C1C); gabi::store<f32>(0x10130FC4, first); gabi::store<f32>(0x10130FC8, second);
}

VERIFY(0x0241C59C, copyGlobalFloats_0241C59C);
