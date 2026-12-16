#include "paintsplash.h"

struct LiveObjectVTable0216B5CC {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct LiveObject0216B5CC {
    u8 _pad0x4[0x4];
    gptr<LiveObjectVTable0216B5CC> mVTable0x4;
};

struct LiveObjectSlot0216B5CC {
    gptr<LiveObject0216B5CC> mObject0x0;
};

struct LiveFactory0216B5CC {
    u8 _pad0xA[0xA];
    be<u8> mField0xA;
    u8 _pad0x14[9];
    be<u32> mField0x14;
};

struct LiveObjectHandle0216B5CC {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct LiveObjectSlotIndex0216B5CC {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(LiveObjectVTable0216B5CC, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(LiveObject0216B5CC, mVTable0x4, 0x4);
PAINTSPLASH_OFFSET(LiveObjectSlot0216B5CC, mObject0x0, 0x0);
PAINTSPLASH_OFFSET(LiveFactory0216B5CC, mField0xA, 0xA);
PAINTSPLASH_OFFSET(LiveFactory0216B5CC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(LiveObjectHandle0216B5CC, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(LiveObjectHandle0216B5CC, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(LiveObjectSlotIndex0216B5CC, mValue0x0, 0x0);

static Pair32 getOrCreateLiveObjectKind3_0216B5CC(LiveFactory0216B5CC* self, const char* name)
{
    PAINTSPLASH_FUNC(0x0216B5CC, Pair32, self, name);
    self->mField0xA = 0;
    LiveObject0216B5CC* existing = gabi::call<LiveObject0216B5CC*>(0x0216B010, self, name);
    if (existing != nullptr) {
        gabi::call<void>(0x02168C8C, existing);
        gabi::FrameLocal<LiveObjectHandle0216B5CC> result(0x20);
        gabi::call<void>(0x02414A6C, result.get(), existing);
        return {result->mFirst0x0, result->mSecond0x4};
    }
    gabi::FrameLocal<LiveObjectSlotIndex0216B5CC> slotIndex(0x10);
    LiveObjectSlot0216B5CC* slot = gabi::call<LiveObjectSlot0216B5CC*>(0x0216AFC8, self, slotIndex.get());
    if (slot == nullptr)
        return {0, 0};
    LiveObject0216B5CC* created = gabi::call<LiveObject0216B5CC*>(0x02413E40, 0xC8u, 4u, 0x6C697665u);
    if (created != nullptr)
        created = gabi::call<LiveObject0216B5CC*>(0x02167870, created, static_cast<u32>(self->mField0x14));
    slot->mObject0x0 = created;
    gabi::call_ptr<void>(created->mVTable0x4->mFunc0x1C, created);
    gabi::call<void>(0x02168C14, slot->mObject0x0.get(), name);
    gabi::call<void>(0x02168C8C, slot->mObject0x0.get());
    gabi::call<void>(0x0216B074, self);
    gabi::FrameLocal<LiveObjectHandle0216B5CC> result(0x28);
    gabi::call<void>(0x02414A6C, result.get(), slot->mObject0x0.get());
    return {result->mFirst0x0, result->mSecond0x4};
}

VERIFY(0x0216B5CC, getOrCreateLiveObjectKind3_0216B5CC);
