#include "paintsplash.h"

struct BaseObjectGroup022DDCD4 {
    u8 _pad0x9A8[0x9A8];
    u8 mSubObject[8];
};

static void setupBaseObjectGroup022DDCD4(BaseObjectGroup022DDCD4* self)
{
    PAINTSPLASH_FUNC(0x022DDCD4, void, self);
    gabi::call<void>(0x0224BC00, self->mSubObject, 0u, gabi::at<void>(0x10033594));
    gabi::call<void>(0x0224BC00, self->mSubObject, 5u, gabi::at<void>(0x100335BC));
    gabi::call<void>(0x0224BC00, self->mSubObject, 4u, gabi::at<void>(0x1003359C));
    gabi::call<void>(0x0224BC00, self->mSubObject, 1u, gabi::at<void>(0x100335A4));
    gabi::call<void>(0x0224BC00, self->mSubObject, 6u, gabi::at<void>(0x100335AC));
    gabi::call<void>(0x0224BC00, self->mSubObject, 7u, gabi::at<void>(0x100335B4));
}

VERIFY(0x022DDCD4, setupBaseObjectGroup022DDCD4);
