#include "paintsplash.h"

struct AdpcmContext026E1154 {
    be<u16> mPredictor;
    be<s16> mHistory[2];
};

PAINTSPLASH_OFFSET(AdpcmContext026E1154, mHistory, 0x2);

static void decodeAdpcmSamples_026E1154(u32 sampleIndex, AdpcmContext026E1154* context, u32 coefficients, u32 data, u32 count, u32 output)
{
    PAINTSPLASH_FUNC(0x026E1154, void, sampleIndex, context, coefficients, data, count, output);
    u32 frameIndex = sampleIndex / 14u;
    u32 position = sampleIndex - frameIndex * 14u, block = data + frameIndex * 8u, header = context->mPredictor;
    u32 shift = header & 15u, predictor = header >> 4;
    for (u32 i = 0; i < count; ++i) {
        if (position == 0) {
            header = gabi::load<u8>(block);
            predictor = header >> 4, shift = header & 15u, context->mPredictor = (u16)header;
        }
        s32 previous = context->mHistory[0]; u32 packed = gabi::load<u8>(block + 1u + position / 2u); u32 nibble = (position & 1u) ? (packed & 15u) : (packed >> 4);
        s32 residual = (s32)(s16)(nibble << 12) >> 1, scale = (s32)(s16)(1u << shift); s32 coefficient0 = gabi::load<s16>(coefficients + predictor * 4u), coefficient1 = gabi::load<s16>(coefficients + predictor * 4u + 2u), older = context->mHistory[1];
        u32 sum = (u32)(coefficient0 * previous) + (u32)(coefficient1 * older) + (u32)(scale * residual);
        s32 rounded = (((s32)sum >> 10) + 1) >> 1;
        if ((s32)(s16)rounded != rounded && ((u32)rounded & 0x80000000u) == 0) {
            context->mHistory[1] = (s16)previous, context->mHistory[0] = 32767, gabi::store<s16>(output + i * 2u, 32767);
        } else {
            s32 clamped = (s32)(s16)rounded;
            if (clamped != rounded) {
                clamped = -32768;
            }
            context->mHistory[0] = (s16)clamped, context->mHistory[1] = (s16)previous, gabi::store<s16>(output + i * 2u, (s16)clamped);
        }
        ++position;
        if (position == 14) {
            block += 8u;
            position = 0;
        }
    }
}

VERIFY(0x026E1154, decodeAdpcmSamples_026E1154);
