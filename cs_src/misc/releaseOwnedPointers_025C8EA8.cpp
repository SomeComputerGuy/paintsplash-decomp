#include "paintsplash.h"

struct OwnedPointers025C8EA8 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    u8 _pad0x4[0x4];
    be<u32> mField0x30;
    u8 _pad0x4b[0x4];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(OwnedPointers025C8EA8, mField0x28, 0x28);
PAINTSPLASH_OFFSET(OwnedPointers025C8EA8, mField0x30, 0x30);
PAINTSPLASH_OFFSET(OwnedPointers025C8EA8, mField0x38, 0x38);

static void releaseOwnedPointers_025C8EA8(OwnedPointers025C8EA8* self)
{
    PAINTSPLASH_FUNC(0x025C8EA8, void, self);
    u32 first = self->mField0x28.get();
    if (first) {
        gabi::call<void>(0x0241413C, first);
        self->mField0x28 = 0;
    }
    u32 second = self->mField0x30.get();
    if (second) {
        gabi::call<void>(0x0241413C, second);
        self->mField0x30 = 0;
    }
    u32 third = self->mField0x38.get();
    if (third) {
        gabi::call<void>(0x0241413C, third);
        self->mField0x38 = 0;
    }
}

VERIFY(0x025C8EA8, releaseOwnedPointers_025C8EA8);
