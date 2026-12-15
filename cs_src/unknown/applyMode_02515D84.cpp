#include "paintsplash.h"

struct ModeTarget02515D84 {
    u8 _opaque;
};

static void applyMode02515D84(ModeTarget02515D84* self, u32 mode, u32 argument5, u32 argument6, f32 floatArg)
{
    PAINTSPLASH_FUNC(0x02515D84, void, self, mode, argument5, argument6, floatArg);
    f32 savedFloat = floatArg;
    u32 scaleTarget = 0;
    bool useScaleCall = true;
    if (mode < 3u) {
        if (mode > 1u) {
            f32 scaled = gabi::call<f32>(0x02515D70, self, argument6, gabi::load<f32>(0x1006C4B8u), floatArg);
            savedFloat = scaled;
        } else if (mode == 1u) {
            f32 scaled = gabi::call<f32>(0x02515D70, self, argument6, gabi::load<f32>(0x1006C40Cu), floatArg);
            savedFloat = scaled;
        } else {
            f32 scaled = gabi::call<f32>(0x02515D70, self, argument6, gabi::load<f32>(0x1006C4B4u), floatArg);
            savedFloat = scaled;
        }
    } else if (mode == 3u) {
        f32 scaled = gabi::call<f32>(0x02515D70, self, argument6, gabi::load<f32>(0x1006C4BCu), floatArg);
        savedFloat = scaled;
    } else if (mode == 4u) {
        u32 queried = gabi::call<u32>(0x02264DE4, self);
        u32 checked = gabi::call<u32>(0x02252088, queried, 0x20u);
        if (checked == 0) {
            f32 scaled = gabi::call<f32>(0x02515D70, self, argument6, gabi::load<f32>(0x1006C404u), floatArg);
            savedFloat = scaled;
        } else if (gabi::call<u32>(0x0225C55C, self) == 0) {
            f32 scaled = gabi::call<f32>(0x02515D70, self, argument6, gabi::load<f32>(0x1006C40Cu), floatArg);
            savedFloat = scaled;
        } else {
            f32 scaled = gabi::call<f32>(0x02515D70, self, argument6, gabi::load<f32>(0x1006C4B4u), floatArg);
            savedFloat = scaled;
        }
    } else if (mode == 5u) {
        u32 queried = gabi::call<u32>(0x02264DE4, self);
        u32 checked = gabi::call<u32>(0x02252088, queried, 0x20u);
        if (checked == 0) {
            f32 scaled = gabi::call<f32>(0x02515D70, self, argument6, gabi::load<f32>(0x1006C3BCu), floatArg);
            savedFloat = scaled;
        } else if (gabi::call<u32>(0x0225C55C, self) == 0) {
            f32 scaled = gabi::call<f32>(0x02515D70, self, argument6, gabi::load<f32>(0x1006C4BCu), floatArg);
            savedFloat = scaled;
        } else {
            f32 scaled = gabi::call<f32>(0x02515D70, self, argument6, gabi::load<f32>(0x1006C4B8u), floatArg);
            savedFloat = scaled;
        }
    } else {
        useScaleCall = false;
        u32 queried = gabi::call<u32>(0x02264DE4, self);
        gabi::call<void>(0x022524A4, queried, 0x01000000u, 0u);
        gabi::call<void>(0x022634A0, self, argument5, floatArg);
    }
    if (useScaleCall) {
        u32 queried = gabi::call<u32>(0x02264DE4, self);
        scaleTarget = queried;
        gabi::call<void>(0x022524A4, scaleTarget, 0x01000000u, 0u);
        gabi::call<void>(0x022634A0, self, argument5, savedFloat);
    }
}

VERIFY(0x02515D84, applyMode02515D84);
