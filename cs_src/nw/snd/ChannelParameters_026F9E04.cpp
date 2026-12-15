#include "paintsplash.h"

struct ChannelMixState026F9E04 {
    be<f32> mGain;
    be<f32> mPitch;
    be<f32> mPan;
    be<f32> mSurroundPan;
    be<f32> mMainSend;
    be<f32> mAuxiliarySend;
};

struct ChannelMixGroup026F9E04 {
    be<f32> mGain;
    be<u32> mMode;
    ChannelMixState026F9E04 mChannels[2];
    be<f32> mPan;
    be<f32> mSurroundPan;
    be<f32> mMainSend;
    be<f32> mAuxiliarySend[3];
};

struct ChannelOutputGain026F9E04 {
    be<f32> mGain;
    be<f32> mPan;
    be<f32> mSurroundPan;
};

struct ChannelMixDefaults026F9E04 {
    be<f32> mGain;
    be<f32> mPitch;
    be<f32> mPan;
    be<f32> mSurroundPan;
    be<u8> mPanMode;
    be<u8> mFilterKind;
    be<u8> mFilterEnabled;
    u8 _pad0x13;
    be<u32> mFilterState;
    be<u32> mFlags;
    be<u32> mOutputMode;
    u8 _pad0x20[4];
    ChannelMixGroup026F9E04 mGroups[3];
    ChannelOutputGain026F9E04 mOutputs[4];
};

PAINTSPLASH_OFFSET(ChannelMixState026F9E04, mAuxiliarySend, 0x14);
PAINTSPLASH_OFFSET(ChannelMixGroup026F9E04, mPan, 0x38);
PAINTSPLASH_OFFSET(ChannelMixGroup026F9E04, mMainSend, 0x40);
PAINTSPLASH_SIZE(ChannelMixGroup026F9E04, 0x50);
PAINTSPLASH_OFFSET(ChannelMixDefaults026F9E04, mPanMode, 0x10);
PAINTSPLASH_OFFSET(ChannelMixDefaults026F9E04, mGroups, 0x24);
PAINTSPLASH_OFFSET(ChannelMixDefaults026F9E04, mOutputs, 0x114);
PAINTSPLASH_SIZE(ChannelMixDefaults026F9E04, 0x144);

static void initialize026F9E04(ChannelMixDefaults026F9E04* self)
{
    PAINTSPLASH_FUNC(0x026F9E04, void, self);
    u8* slot;
    slot = (u8*)&self->mFlags, *(be<u32>*)slot = 0, slot = (u8*)&self->mPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[0].mMainSend, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[0].mSurroundPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mFilterState, *(be<u32>*)slot = 0, slot = (u8*)&self->mSurroundPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGain, *(be<f32>*)slot = 1.0f, slot = (u8*)&self->mOutputMode, *(be<u32>*)slot = 1, slot = (u8*)&self->mGroups[0].mPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mFilterKind, *(be<u8>*)slot = 0, slot = (u8*)&self->mGroups[0].mGain, *(be<f32>*)slot = 1.0f, slot = (u8*)&self->mPitch, *(be<f32>*)slot = 1.0f, slot = (u8*)&self->mGroups[0].mMode, *(be<u32>*)slot = 0, slot = (u8*)&self->mFilterEnabled, *(be<u8>*)slot = 0, slot = (u8*)&self->mPanMode, *(be<u8>*)slot = 0xFF, slot = (u8*)&self->mOutputs[0].mPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mOutputs[0].mSurroundPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mOutputs[0].mGain, *(be<f32>*)slot = 1.0f, slot = (u8*)&self->mOutputs[1].mPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mOutputs[1].mSurroundPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mOutputs[1].mGain, *(be<f32>*)slot = 1.0f, slot = (u8*)&self->mOutputs[2].mPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mOutputs[2].mSurroundPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mOutputs[2].mGain, *(be<f32>*)slot = 1.0f, slot = (u8*)&self->mOutputs[3].mPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mOutputs[3].mSurroundPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mOutputs[3].mGain, *(be<f32>*)slot = 1.0f, slot = (u8*)&self->mGroups[2].mGain, *(be<f32>*)slot = 1.0f, slot = (u8*)&self->mGroups[2].mMainSend, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[2].mMode, *(be<u32>*)slot = 0, slot = (u8*)&self->mGroups[2].mPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[2].mSurroundPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[2].mAuxiliarySend[0], *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[2].mAuxiliarySend[1], *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[2].mAuxiliarySend[2], *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[1].mGain, *(be<f32>*)slot = 1.0f, slot = (u8*)&self->mGroups[1].mMainSend, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[1].mMode, *(be<u32>*)slot = 0, slot = (u8*)&self->mGroups[1].mPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[1].mSurroundPan, *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[1].mAuxiliarySend[0], *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[1].mAuxiliarySend[1], *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[1].mAuxiliarySend[2], *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[0].mAuxiliarySend[0], *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[0].mAuxiliarySend[1], *(be<f32>*)slot = 0.0f, slot = (u8*)&self->mGroups[0].mAuxiliarySend[2], *(be<f32>*)slot = 0.0f;
}

VERIFY(0x026F9E04, initialize026F9E04);
