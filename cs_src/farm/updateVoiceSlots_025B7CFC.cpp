#include "paintsplash.h"

struct VoiceSlotsSelf025B7CFC {
    u8 _pad0x00[0x738];
    be<u32> mIndex0x738;
};

struct VoiceSlot025B7CFC {
    u8 _pad0x00[0x0C];
    be<u32> mVtable0x0C;
};

struct VoiceVtable025B7CFC {
    u8 _pad0x00[0xD4];
    be<u32> mFn0xD4;
};

PAINTSPLASH_OFFSET(VoiceSlotsSelf025B7CFC, mIndex0x738, 0x738);
PAINTSPLASH_OFFSET(VoiceSlot025B7CFC, mVtable0x0C, 0x0C);
PAINTSPLASH_OFFSET(VoiceVtable025B7CFC, mFn0xD4, 0xD4);

static VoiceSlot025B7CFC* voiceSlotAt025B7CFC(VoiceSlotsSelf025B7CFC* self, u32 offset)
{
    u32 index = self->mIndex0x738;
    return gabi::at<VoiceSlot025B7CFC>(gabi::ea(self) + 8 + index * 0x170 + offset);
}

static VoiceSlot025B7CFC* checkedVoiceSlot025B7CFC(VoiceSlot025B7CFC* slot)
{
    if (slot == nullptr) {
        return nullptr;
    }
    u32 vtableAddr = slot->mVtable0x0C;
    u32 fn = gabi::at<VoiceVtable025B7CFC>(vtableAddr)->mFn0xD4;
    s32 ret = gabi::call_ptr<s32>(fn, slot);
    if (ret == 0) {
        return nullptr;
    }
    return slot;
}

static void updateVoiceSlots_025B7CFC(VoiceSlotsSelf025B7CFC* self, f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x025B7CFC, void, self, arg1, arg2);
    VoiceSlot025B7CFC* raw0 = gabi::call<VoiceSlot025B7CFC*>(0x02414A40, voiceSlotAt025B7CFC(self, 0));
    VoiceSlot025B7CFC* raw1 = gabi::call<VoiceSlot025B7CFC*>(0x02414A40, voiceSlotAt025B7CFC(self, 8));
    VoiceSlot025B7CFC* raw2 = gabi::call<VoiceSlot025B7CFC*>(0x02414A40, voiceSlotAt025B7CFC(self, 0x10));
    VoiceSlot025B7CFC* raw3 = gabi::call<VoiceSlot025B7CFC*>(0x02414A40, voiceSlotAt025B7CFC(self, 0x18));
    VoiceSlot025B7CFC* raw4 = gabi::call<VoiceSlot025B7CFC*>(0x02414A40, voiceSlotAt025B7CFC(self, 0x20));
    VoiceSlot025B7CFC* slot0 = checkedVoiceSlot025B7CFC(raw0);
    VoiceSlot025B7CFC* slot1 = checkedVoiceSlot025B7CFC(raw1);
    VoiceSlot025B7CFC* slot2 = checkedVoiceSlot025B7CFC(raw2);
    VoiceSlot025B7CFC* slot3 = checkedVoiceSlot025B7CFC(raw3);
    VoiceSlot025B7CFC* slot4 = checkedVoiceSlot025B7CFC(raw4);
    if (slot0 == nullptr && slot1 == nullptr && slot2 == nullptr && slot3 == nullptr && slot4 == nullptr) {
        return;
    }
    gabi::call<void>(0x025DAB5C, slot0);
    if (slot1 != nullptr) {
        gabi::call<void>(0x025DAB5C, slot1);
    }
    if (slot2 != nullptr) {
        gabi::call<void>(0x025DAB5C, slot2);
    }
    if (slot3 != nullptr) {
        gabi::call<void>(0x025DAB5C, slot3);
    }
    if (slot4 != nullptr) {
        gabi::call<void>(0x025DAB5C, slot4);
    }
}

VERIFY(0x025B7CFC, updateVoiceSlots_025B7CFC);
