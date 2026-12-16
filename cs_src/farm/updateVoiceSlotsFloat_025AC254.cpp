#include "paintsplash.h"

struct VoiceSlotsSelf025AC254 {
    u8 _pad0x00[0x738];
    be<u32> mIndex0x738;
};

struct VoiceSlotsSlot025AC254 {
    u8 _pad0x00[0x0C];
    be<u32> mVtable0x0C;
};

struct VoiceSlotsVtable025AC254 {
    u8 _pad0x00[0xA4];
    be<u32> mFn0xA4;
    u8 _pad0xA8[0x2C];
    be<u32> mFn0xD4;
};

PAINTSPLASH_OFFSET(VoiceSlotsSelf025AC254, mIndex0x738, 0x738);
PAINTSPLASH_OFFSET(VoiceSlotsSlot025AC254, mVtable0x0C, 0x0C);
PAINTSPLASH_OFFSET(VoiceSlotsVtable025AC254, mFn0xA4, 0xA4);
PAINTSPLASH_OFFSET(VoiceSlotsVtable025AC254, mFn0xD4, 0xD4);

static VoiceSlotsSlot025AC254* voiceSlotAt025AC254(VoiceSlotsSelf025AC254* self, u32 offset)
{
    u32 index = (u32)self->mIndex0x738;
    return gabi::at<VoiceSlotsSlot025AC254>(gabi::ea(self) + 8 + index * 0x170 + offset);
}

static VoiceSlotsSlot025AC254* checkedVoiceSlot025AC254(VoiceSlotsSlot025AC254* slot)
{
    if (slot == nullptr) {
        return nullptr;
    }
    u32 vtableAddr = (u32)slot->mVtable0x0C;
    u32 fn = gabi::at<VoiceSlotsVtable025AC254>(vtableAddr)->mFn0xD4;
    s32 ret = gabi::call_ptr<s32>(fn, slot);
    if (ret == 0) {
        return nullptr;
    }
    return slot;
}

static void callVoiceSlotFloat025AC254(VoiceSlotsSlot025AC254* slot, f32 floatArg)
{
    u32 vtableAddr = (u32)slot->mVtable0x0C;
    u32 fn = gabi::at<VoiceSlotsVtable025AC254>(vtableAddr)->mFn0xA4;
    gabi::call_ptr<void>(fn, slot, floatArg);
}

static void updateVoiceSlotsFloat_025AC254(VoiceSlotsSelf025AC254* self, f32 floatArg)
{
    PAINTSPLASH_FUNC(0x025AC254, void, self, floatArg);
    VoiceSlotsSlot025AC254* raw0 = gabi::call<VoiceSlotsSlot025AC254*>(0x02414A40, voiceSlotAt025AC254(self, 0));
    VoiceSlotsSlot025AC254* raw1 = gabi::call<VoiceSlotsSlot025AC254*>(0x02414A40, voiceSlotAt025AC254(self, 8));
    VoiceSlotsSlot025AC254* raw2 = gabi::call<VoiceSlotsSlot025AC254*>(0x02414A40, voiceSlotAt025AC254(self, 0x10));
    VoiceSlotsSlot025AC254* raw3 = gabi::call<VoiceSlotsSlot025AC254*>(0x02414A40, voiceSlotAt025AC254(self, 0x18));
    VoiceSlotsSlot025AC254* raw4 = gabi::call<VoiceSlotsSlot025AC254*>(0x02414A40, voiceSlotAt025AC254(self, 0x20));
    VoiceSlotsSlot025AC254* slot0 = checkedVoiceSlot025AC254(raw0);
    VoiceSlotsSlot025AC254* slot1 = checkedVoiceSlot025AC254(raw1);
    VoiceSlotsSlot025AC254* slot2 = checkedVoiceSlot025AC254(raw2);
    VoiceSlotsSlot025AC254* slot3 = checkedVoiceSlot025AC254(raw3);
    VoiceSlotsSlot025AC254* slot4 = checkedVoiceSlot025AC254(raw4);
    if (slot0 == nullptr && slot1 == nullptr && slot2 == nullptr && slot3 == nullptr && slot4 == nullptr) {
        return;
    }
    callVoiceSlotFloat025AC254(slot0, floatArg);
    if (slot1 != nullptr) {
        callVoiceSlotFloat025AC254(slot1, floatArg);
    }
    if (slot2 != nullptr) {
        callVoiceSlotFloat025AC254(slot2, floatArg);
    }
    if (slot3 != nullptr) {
        callVoiceSlotFloat025AC254(slot3, floatArg);
    }
    if (slot4 != nullptr) {
        callVoiceSlotFloat025AC254(slot4, floatArg);
    }
}

VERIFY(0x025AC254, updateVoiceSlotsFloat_025AC254);
