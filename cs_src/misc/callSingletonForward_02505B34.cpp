#include "paintsplash.h"
struct Node02505B34E { be<u32> mField0x0; };
struct Node02505B34D { u8 _pad0x1BC[0x1BC]; gptr<Node02505B34E> mField0x1BC; };
struct Node02505B34C { u8 _pad0x4[0x4]; gptr<Node02505B34D> mField0x4; };
struct Node02505B34B { u8 _pad0x188[0x188]; gptr<Node02505B34C> mField0x188; };
PAINTSPLASH_OFFSET(Node02505B34B, mField0x188, 0x188); PAINTSPLASH_OFFSET(Node02505B34C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node02505B34D, mField0x1BC, 0x1BC); PAINTSPLASH_OFFSET(Node02505B34E, mField0x0, 0x0);
static u32 callSingletonForward02505B34(u32 self, f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x02505B34, u32, self, value1, value2);
    u32 target = gabi::at<Node02505B34B>(*gabi::at<be<u32>>(0x100B5EECu))->mField0x188->mField0x4->mField0x1BC->mField0x0;
    return gabi::call<u32>(0x0223E68C, target, self, value1, value2);
}
VERIFY(0x02505B34, callSingletonForward02505B34);
