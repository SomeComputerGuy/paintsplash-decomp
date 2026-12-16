#include "paintsplash.h"

struct CurrentObj022DA6F8 {
    u8 _pad0x08[8];
    be<u32> mId0x08;
};

struct CurrentHolder022DA6F8 {
    u8 _pad0xA58[0xA58];
    gptr<CurrentObj022DA6F8> mCurrent0xA58;
    be<u32> mField0xA5C;
    u8 _pad0xA61[1];
    be<u8> mField0xA61;
};

PAINTSPLASH_OFFSET(CurrentObj022DA6F8, mId0x08, 0x08);
PAINTSPLASH_OFFSET(CurrentHolder022DA6F8, mCurrent0xA58, 0xA58);
PAINTSPLASH_OFFSET(CurrentHolder022DA6F8, mField0xA5C, 0xA5C);
PAINTSPLASH_OFFSET(CurrentHolder022DA6F8, mField0xA61, 0xA61);

static void releaseCurrent_022DA6F8(CurrentHolder022DA6F8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x022DA6F8, void, self, arg);
    CurrentObj022DA6F8* current = self->mCurrent0xA58.get();
    if (current == nullptr || current->mId0x08 != self->mField0xA5C) return;
    if (arg != 0) {
        gabi::call<void>(0x02230048, gabi::load<u32>(0x100B5F28u), current), self->mCurrent0xA58 = nullptr, self->mField0xA61 = 0;
        return;
    }
    gabi::call<void>(0x02230094, gabi::load<u32>(0x100B5F28u), current), self->mField0xA61 = 0, self->mCurrent0xA58 = nullptr;
}

VERIFY(0x022DA6F8, releaseCurrent_022DA6F8);
