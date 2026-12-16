#include "paintsplash.h"

struct Leaf02505B74 { be<u32> mValue0x0; };
struct Mid02505B74 { u8 _pad0x1BC[0x1BC]; gptr<Leaf02505B74> mLeaf0x1BC; };
struct Next02505B74 { u8 _pad0x4[0x4]; gptr<Mid02505B74> mMid0x4; };
struct Outer02505B74 { u8 _pad0x188[0x188]; gptr<Next02505B74> mNext0x188; };
struct Holder02505B74 { gptr<Outer02505B74> mOuter; };

PAINTSPLASH_OFFSET(Mid02505B74, mLeaf0x1BC, 0x1BC); PAINTSPLASH_OFFSET(Next02505B74, mMid0x4, 0x4);
PAINTSPLASH_OFFSET(Outer02505B74, mNext0x188, 0x188); PAINTSPLASH_OFFSET(Holder02505B74, mOuter, 0x0);

static u32 callViaGlobalChain_02505B74()
{
    PAINTSPLASH_FUNC(0x02505B74, u32);
    return gabi::tail_ptr<u32>(0x0223E69Cu, gabi::at<Holder02505B74>(0x100B5EECu)->mOuter->mNext0x188->mMid0x4->mLeaf0x1BC->mValue0x0.get());
}

VERIFY(0x02505B74, callViaGlobalChain_02505B74);
