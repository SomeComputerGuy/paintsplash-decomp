#include "paintsplash.h"

struct Holder02341FCC {
    gptr<const char> mText0x0;
};

PAINTSPLASH_OFFSET(Holder02341FCC, mText0x0, 0x0);

static const char* getTextOrEmpty_02341FCC(Holder02341FCC* self)
{
    PAINTSPLASH_FUNC(0x02341FCC, const char*, self);
    if (self->mText0x0) return self->mText0x0;
    return gabi::at<const char>(0x100391D0u);
}

VERIFY(0x02341FCC, getTextOrEmpty_02341FCC);
