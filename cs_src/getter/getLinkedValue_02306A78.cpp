#include "paintsplash.h"

PAINTSPLASH_OPAQUE(GetLinkedValue02306A78Result);

struct GetLinkedValue02306A78Target {
    gptr<GetLinkedValue02306A78Result> mField0x0;
};

struct GetLinkedValue02306A78 {
    gptr<GetLinkedValue02306A78Target> mField0x0;
};

static GetLinkedValue02306A78Result* getLinkedValue02306A78(GetLinkedValue02306A78* self)
{
    PAINTSPLASH_FUNC(0x02306A78, GetLinkedValue02306A78Result*, self);
    GetLinkedValue02306A78Target* linked = self->mField0x0.get();
    if (linked == nullptr) {
        return nullptr;
    }
    return linked->mField0x0.get();
}

VERIFY(0x02306A78, getLinkedValue02306A78);
