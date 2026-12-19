#include "paintsplash.h"
#include "g_globals.h"

struct Inner02091AAC {
    gptr<Inner02091AAC> mNext0x0;
};

struct Self02091AAC {
    u8 _pad0x48[0x48];
    gptr<Inner02091AAC> mField0x48;
};

PAINTSPLASH_OFFSET(Self02091AAC, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Inner02091AAC, mNext0x0, 0x0);

static void releaseField_02091AAC(Self02091AAC* self)
{
    PAINTSPLASH_FUNC(0x02091AAC, void, self);
    Inner02091AAC* inner = self->mField0x48;
    if (inner != nullptr) {
        Inner02091AAC* next = inner->mNext0x0;
        self->mField0x48 = next;
        gabi::call<void>(0x020FE484, inner, 2u);
        gabi::call_ptr<void>(g_100B3338.get(), inner);
    }
}

VERIFY(0x02091AAC, releaseField_02091AAC);
