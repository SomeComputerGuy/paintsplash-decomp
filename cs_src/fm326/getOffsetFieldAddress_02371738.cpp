#include "paintsplash.h"

struct OffsetInner02371738 {
    u8 _pad0x58[0x58];
    be<u32> mValue0x58;
};

struct OffsetHolder02371738 {
    gptr<OffsetInner02371738> mInner;
};

PAINTSPLASH_OFFSET(OffsetInner02371738, mValue0x58, 0x58);

static u32 getOffsetFieldAddress02371738(OffsetHolder02371738* holder)
{
    PAINTSPLASH_FUNC(0x02371738, u32, holder);
    OffsetInner02371738* inner = holder->mInner;
    u32 fieldAddress = gabi::ea(inner) + 0x58;
    u32 value = *gabi::at<be<u32>>(fieldAddress);
    if (value == 0)
        return 0;
    return fieldAddress + value;
}

VERIFY(0x02371738, getOffsetFieldAddress02371738);
