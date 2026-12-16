#include "paintsplash.h"

static void copyGlobalFloatTriples_023678AC()
{
    PAINTSPLASH_FUNC(0x023678AC, void);
    f32 first = gabi::load<f32>(0x10039F54u), second = gabi::load<f32>(0x10039D30u), third = gabi::load<f32>(0x10039D2Cu);
    gabi::store<f32>(0x1012B320u, first),
    gabi::store<f32>(0x1012B324u, first),
    gabi::store<f32>(0x1012B328u, first),
    gabi::store<f32>(0x1012B314u, third),
    gabi::store<f32>(0x1012B318u, third),
    gabi::store<f32>(0x1012B31Cu, third),
    gabi::store<f32>(0x1012B308u, second),
    gabi::store<f32>(0x1012B30Cu, second),
    gabi::store<f32>(0x1012B310u, second);
}

VERIFY(0x023678AC, copyGlobalFloatTriples_023678AC);
