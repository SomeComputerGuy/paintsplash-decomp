#include "paintsplash.h"

struct FetchResult0231F63C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

struct FetchHolder0231F63C {
    u8 _pad0x00[0xDC];
    be<u32> mField0xDC;
};

struct FetchSource0231F63C {
    u8 _pad0x00[0x974];
    gptr<FetchHolder0231F63C> mField0x974;
};

struct FetchTarget0231F63C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(FetchSource0231F63C, mField0x974, 0x974);
PAINTSPLASH_OFFSET(FetchHolder0231F63C, mField0xDC, 0xDC);
PAINTSPLASH_SIZE(FetchTarget0231F63C, 0x0C);

static void fetchThroughTable0231F63C(FetchTarget0231F63C* self, FetchSource0231F63C* source)
{
    PAINTSPLASH_FUNC(0x0231F63C, void, self, source);
    u32 target = source->mField0x974->mField0xDC;
    gabi::Stack<FetchResult0231F63C> result;
    gabi::call_ptr<void>(target, result.get());
    self->mField0x00 = result.get()->mField0x00, self->mField0x04 = result.get()->mField0x04, self->mField0x08 = result.get()->mField0x08;
}

VERIFY(0x0231F63C, fetchThroughTable0231F63C);
