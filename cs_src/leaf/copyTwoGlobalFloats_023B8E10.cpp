#include "paintsplash.h"

static void copyTwoGlobalFloats_023B8E10()
{
    PAINTSPLASH_FUNC(0x023B8E10, void);
    gabi::store<f32>(0x1012B4A4u, gabi::load<f32>(0x1003F828u));
    gabi::store<f32>(0x1012B4ACu, gabi::load<f32>(0x1003F82Cu));
    gabi::store<f32>(0x1012B4A8u, gabi::load<f32>(0x1003F82Cu));
}

VERIFY(0x023B8E10, copyTwoGlobalFloats_023B8E10);
