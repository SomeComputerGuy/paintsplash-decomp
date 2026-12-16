#include "paintsplash.h"

struct Vtable025E5684 {
    u8 _pad0x184[0x184];
    gfn mSlot0x184;
};

struct Holder025E5684 {
    u8 _pad0xA0[0xA0];
    gptr<Vtable025E5684> mVtable;
};

PAINTSPLASH_OFFSET(Vtable025E5684, mSlot0x184, 0x184);
PAINTSPLASH_OFFSET(Holder025E5684, mVtable, 0xA0);

static void callSlot184_025E5684(u32 unusedFirst, u32 object, u32 argument)
{
    PAINTSPLASH_FUNC(0x025E5684, void, unusedFirst, object, argument);
    if (gabi::call<u32>(0x025E4604u, object) == 0) {
        return;
    }
    auto* holder = gabi::at<Holder025E5684>(gabi::call<u32>(0x025E4604u, object));
    gabi::call_ptr<void>(holder->mVtable.get()->mSlot0x184.get(), holder, argument);
}

VERIFY(0x025E5684, callSlot184_025E5684);
