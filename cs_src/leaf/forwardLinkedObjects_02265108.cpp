#include "paintsplash.h"

PAINTSPLASH_OPAQUE(LinkedTarget02265108);
PAINTSPLASH_OPAQUE(GlobalTarget02265108);

struct LinkedHolder02265108 {
    u8 _pad0x898[0x898];
    gptr<LinkedTarget02265108> mLinked0x898;
};

PAINTSPLASH_OFFSET(LinkedHolder02265108, mLinked0x898, 0x898);

static u32 forwardLinkedObjects_02265108(LinkedHolder02265108* first, LinkedHolder02265108* second)
{
    PAINTSPLASH_FUNC(0x02265108, u32, first, second);
    LinkedTarget02265108* firstLinked = first->mLinked0x898.get();
    if (firstLinked == nullptr)
        return 0;
    LinkedTarget02265108* secondLinked = second->mLinked0x898.get();
    if (secondLinked == nullptr)
        return 0;
    return gabi::call<u32>(0x02286E8C, firstLinked, secondLinked, gabi::at<GlobalTarget02265108>(0x1012611Cu));
}

VERIFY(0x02265108, forwardLinkedObjects_02265108);
