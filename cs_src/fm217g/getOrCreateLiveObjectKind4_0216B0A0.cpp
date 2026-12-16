#include "paintsplash.h"

struct LiveObjectVTable0216B0A0 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct LiveObject0216B0A0 {
    u8 _pad0x4[0x4];
    gptr<LiveObjectVTable0216B0A0> mVTable0x4;
};

struct LiveObjectSlot0216B0A0 {
    gptr<LiveObject0216B0A0> mObject0x0;
};

struct LiveFactory0216B0A0 {
    u8 _pad0xA[0xA];
    be<u8> mField0xA;
    u8 _pad0x14[9];
    be<u32> mField0x14;
};

struct LiveObjectHandle0216B0A0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct LiveObjectSlotIndex0216B0A0 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(LiveObjectVTable0216B0A0, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(LiveObject0216B0A0, mVTable0x4, 0x4);
PAINTSPLASH_OFFSET(LiveObjectSlot0216B0A0, mObject0x0, 0x0);
PAINTSPLASH_OFFSET(LiveFactory0216B0A0, mField0xA, 0xA);
PAINTSPLASH_OFFSET(LiveFactory0216B0A0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(LiveObjectHandle0216B0A0, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(LiveObjectHandle0216B0A0, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(LiveObjectSlotIndex0216B0A0, mValue0x0, 0x0);

static Pair32 getOrCreateLiveObjectKind4_0216B0A0(LiveFactory0216B0A0* self, const char* name)
{
    PAINTSPLASH_FUNC(0x0216B0A0, Pair32, self, name);
    self->mField0xA = 0;
    LiveObject0216B0A0* existing = gabi::call<LiveObject0216B0A0*>(0x0216B010, self, name);
    if (existing != nullptr) {
        gabi::call<void>(0x02168C8C, existing);
        gabi::FrameLocal<LiveObjectHandle0216B0A0> result(0x20);
        gabi::call<void>(0x02414A6C, result.get(), existing);
        return {result->mFirst0x0, result->mSecond0x4};
    }
    gabi::FrameLocal<LiveObjectSlotIndex0216B0A0> slotIndex(0x10);
    LiveObjectSlot0216B0A0* slot = gabi::call<LiveObjectSlot0216B0A0*>(0x0216AFC8, self, slotIndex.get());
    if (slot == nullptr)
        return {0, 0};
    LiveObject0216B0A0* created = gabi::call<LiveObject0216B0A0*>(0x02413E40, 0xC8u, 4u, 0x6C697665u);
    if (created != nullptr)
        created = gabi::call<LiveObject0216B0A0*>(0x02167870, created, static_cast<u32>(self->mField0x14));
    slot->mObject0x0 = created;
    gabi::call_ptr<void>(created->mVTable0x4->mFunc0x1C, created);
    gabi::call<void>(0x02168C24, slot->mObject0x0.get(), name);
    gabi::call<void>(0x02168C8C, slot->mObject0x0.get());
    gabi::call<void>(0x0216B074, self);
    gabi::FrameLocal<LiveObjectHandle0216B0A0> result(0x28);
    gabi::call<void>(0x02414A6C, result.get(), slot->mObject0x0.get());
    return {result->mFirst0x0, result->mSecond0x4};
}

VERIFY(0x0216B0A0, getOrCreateLiveObjectKind4_0216B0A0);
