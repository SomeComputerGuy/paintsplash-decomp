#include "paintsplash.h"

struct HolderdispatchElement_021648B8 {
    u8 _pad0x57CC[0x57CC];
    be<u32> mField0x57CC;
};

PAINTSPLASH_OFFSET(HolderdispatchElement_021648B8, mField0x57CC, 0x57CC);

static void dispatchElement_021648B8(u32 self, s32 index)
{
    PAINTSPLASH_FUNC(0x021648B8, void, self, index);
    if (index == -1)
        return;
    u32 element = self + 0x1B8u + (u32)index * 0x130u;
    u32 found = gabi::call<u32>(0x0215F71C, element);
    if (found == 0)
        return;
    u32 base = gabi::at<HolderdispatchElement_021648B8>(self)->mField0x57CC.get();
    u32 offset = base << 2;
    u32 field = *gabi::at<be<u32>>(element + offset + 0xA8u);
    if (field == 0)
        return;
    gabi::call<void>(0x023878DC, field, 0u);
}

VERIFY(0x021648B8, dispatchElement_021648B8);
