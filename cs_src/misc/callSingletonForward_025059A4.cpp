#include "paintsplash.h"
struct Node025059A4E { be<u32> mField0x0; };
struct Node025059A4D { u8 _pad0x1BC[0x1BC]; gptr<Node025059A4E> mField0x1BC; };
struct Node025059A4C { u8 _pad0x4[0x4]; gptr<Node025059A4D> mField0x4; };
struct Node025059A4B { u8 _pad0x188[0x188]; gptr<Node025059A4C> mField0x188; };
PAINTSPLASH_OFFSET(Node025059A4B, mField0x188, 0x188); PAINTSPLASH_OFFSET(Node025059A4C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node025059A4D, mField0x1BC, 0x1BC); PAINTSPLASH_OFFSET(Node025059A4E, mField0x0, 0x0);
static u32 callSingletonForward025059A4(u32 self, f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x025059A4, u32, self, value1, value2);
    u32 target = gabi::at<Node025059A4B>(*gabi::at<be<u32>>(0x100B5EECu))->mField0x188->mField0x4->mField0x1BC->mField0x0;
    return gabi::call<u32>(0x0223E204, target, self, value1, value2);
}
VERIFY(0x025059A4, callSingletonForward025059A4);
