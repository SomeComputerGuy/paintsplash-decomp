#include "paintsplash.h"
#include "Class_023540E0.h"

struct FinalizeMethod023540E0 {
    be<s16> mSelfOffset;
    be<s16> mKind;
    union {
        be<u32> mFunction;
        struct {
            u8 _overlap[2];
            be<s16> mSubTableOffset;
        };
    };
};

PAINTSPLASH_OFFSET(FinalizeMethod023540E0, mSelfOffset, 0x0);
PAINTSPLASH_OFFSET(FinalizeMethod023540E0, mKind, 0x2);
PAINTSPLASH_OFFSET(FinalizeMethod023540E0, mFunction, 0x4);
PAINTSPLASH_OFFSET(FinalizeMethod023540E0, mSubTableOffset, 0x6);

static void finalizeBlend023540E0(Class_023540E0* self)
{
    PAINTSPLASH_FUNC(0x023540E0, void, self);
    u32 state = self->field_0x8.get();
    u32 index = (state & 3u) | ((state >> 2) & 1u);
    FinalizeMethod023540E0* entry = gabi::at<FinalizeMethod023540E0>(0x10039540 + index * 8);
    s32 kind = entry->mKind.get();
    u32 target = (kind, gabi::ea(self) + (u32)(s32)entry->mSelfOffset.get());
    if (kind < 0) {
        gabi::call_ptr<void>(entry->mFunction.get(), target);
    } else {
        u32 subTable = gabi::load<u32>(target + (u32)(s32)entry->mSubTableOffset.get());
        u32 function = gabi::load<u32>(subTable + (u32)kind * 8 + 4);
        gabi::call_ptr<void>(function, target);
    }
    self->field_0x8 = self->field_0x8.get() | 4u;
}

VERIFY(0x023540E0, finalizeBlend023540E0);
