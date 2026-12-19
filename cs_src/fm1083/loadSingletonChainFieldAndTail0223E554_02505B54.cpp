#include "paintsplash.h"
#include "g_globals.h"

struct Node02505B54E { be<u32> mField0x0; };
struct Node02505B54D { u8 _pad0x1BC[0x1BC]; gptr<Node02505B54E> mField0x1BC; };
struct Node02505B54C { u8 _pad0x4[0x4]; gptr<Node02505B54D> mField0x4; };
struct Node02505B54B { u8 _pad0x188[0x188]; gptr<Node02505B54C> mField0x188; };
PAINTSPLASH_OFFSET(Node02505B54B, mField0x188, 0x188);
PAINTSPLASH_OFFSET(Node02505B54C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node02505B54D, mField0x1BC, 0x1BC);
PAINTSPLASH_OFFSET(Node02505B54E, mField0x0, 0x0);

static u32 loadSingletonChainFieldAndTail0223E554_02505B54(u32 argument, f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x02505B54, u32, argument, value1, value2);
    Node02505B54B* nodeB = gabi::at<Node02505B54B>(g_100B5EEC.get());
    u32 self = nodeB->mField0x188->mField0x4->mField0x1BC->mField0x0;
    return gabi::call<u32>(0x0223E554, self, argument, value1, value2);
}

VERIFY(0x02505B54, loadSingletonChainFieldAndTail0223E554_02505B54);
