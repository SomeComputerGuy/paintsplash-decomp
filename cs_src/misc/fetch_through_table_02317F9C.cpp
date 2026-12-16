#include "paintsplash.h"

struct FetchResult02317F9C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

struct FetchHolder02317F9C {
    u8 _pad0x00[0xDC];
    be<u32> mField0xDC;
};

struct FetchSource02317F9C {
    u8 _pad0x00[0x974];
    gptr<FetchHolder02317F9C> mField0x974;
};

struct FetchTarget02317F9C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(FetchSource02317F9C, mField0x974, 0x974);
PAINTSPLASH_OFFSET(FetchHolder02317F9C, mField0xDC, 0xDC);
PAINTSPLASH_SIZE(FetchTarget02317F9C, 0x0C);

static void fetchThroughTable02317F9C(FetchTarget02317F9C* self, FetchSource02317F9C* source)
{
    PAINTSPLASH_FUNC(0x02317F9C, void, self, source);
    u32 target = source->mField0x974->mField0xDC;
    gabi::Stack<FetchResult02317F9C> result;
    gabi::call_ptr<void>(target, result.get());
    self->mField0x00 = result.get()->mField0x00, self->mField0x04 = result.get()->mField0x04, self->mField0x08 = result.get()->mField0x08;
}

VERIFY(0x02317F9C, fetchThroughTable02317F9C);
