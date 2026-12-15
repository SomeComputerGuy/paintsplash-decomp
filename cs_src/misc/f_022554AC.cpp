#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self022554AC);

static void update022554AC(Self022554AC* selfA, Self022554AC* selfB)
{
    PAINTSPLASH_FUNC(0x022554AC, void, selfA, selfB);
    f32 afcA = gabi::call<f32>(0x02260AFC, selfA);
    f32 aecB = gabi::call<f32>(0x02260AEC, selfB);
    f32 afcB = gabi::call<f32>(0x02260AFC, selfB);
    f32 aecA = gabi::call<f32>(0x02260AEC, selfA);
    gabi::call<void>(0x02413694, selfA, aecA, afcA, aecB, afcB);
}

VERIFY(0x022554AC, update022554AC);
