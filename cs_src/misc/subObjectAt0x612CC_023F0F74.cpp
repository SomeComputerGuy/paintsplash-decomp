#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Base023F0F74);
PAINTSPLASH_OPAQUE(Target023F0F74);

static Target023F0F74* subObjectAt0x612CC_023F0F74(Base023F0F74* self)
{
    PAINTSPLASH_FUNC(0x023F0F74, Target023F0F74*, self);
    return gabi::at<Target023F0F74>(gabi::ea(self) + 0x612CCu);
}

VERIFY(0x023F0F74, subObjectAt0x612CC_023F0F74);
