#include "paintsplash.h"

struct Obj_0228CABC {
    u8 _opaque[0xB4];
};

static Obj_0228CABC* initObj_0228CABC(Obj_0228CABC* self)
{
    PAINTSPLASH_FUNC(0x0228CABC, Obj_0228CABC*, self);
    if (self == nullptr) {
        self = gabi::call<Obj_0228CABC*>(0x02413DAC, 0xD0u);
        if (self == nullptr)
            return self;
    }
    u32 selfAddr = gabi::ea(self); f32 constFloat = gabi::load<f32>(0x1002B310u);
    u32 subAddr = selfAddr + 0xB4u;
    if (subAddr == 0) {
        subAddr = gabi::call<u32>(0x02413DAC, 0x1Cu);
        if (subAddr == 0)
            goto selfInit_0228CABC;
    }
    gabi::store<u8>(subAddr + 3, 0);
    gabi::store<u8>(subAddr + 2, 0);
    gabi::store<u8>(subAddr + 0, 1);
    {
        u32 firstAddr = subAddr + 4;
        gabi::store<u8>(subAddr + 1, 0);
        if (firstAddr == 0) {
            firstAddr = gabi::call<u32>(0x02413DAC, 0xCu);
            if (firstAddr == 0)
                goto secondAddr_0228CABC;
        }
        gabi::store<f32>(firstAddr + 4, constFloat);
        gabi::store<f32>(firstAddr + 0, constFloat);
        gabi::store<f32>(firstAddr + 8, constFloat);
    }
secondAddr_0228CABC:
    {
        u32 secondAddr = subAddr + 0x10u;
        if (secondAddr == 0) {
            secondAddr = gabi::call<u32>(0x02413DAC, 0xCu);
            if (secondAddr == 0)
                goto selfInit_0228CABC;
        }
        gabi::store<f32>(secondAddr + 4, constFloat);
        gabi::store<f32>(secondAddr + 0, constFloat);
        gabi::store<f32>(secondAddr + 8, constFloat);
    }
selfInit_0228CABC:
    gabi::store<u8>(selfAddr + 0x13, 0);
    gabi::store<u8>(selfAddr + 0x24, 0);
    gabi::store<u8>(selfAddr + 0x21, 1);
    gabi::store<u8>(selfAddr + 0x23, 0);
    gabi::store<u8>(selfAddr + 0x07, 1);
    gabi::store<u8>(selfAddr + 0x0D, 0);
    gabi::store<u8>(selfAddr + 0x12, 0);
    gabi::store<u8>(selfAddr + 0x00, 0);
    gabi::store<u8>(selfAddr + 0x09, 0);
    gabi::store<u8>(selfAddr + 0x14, 0);
    gabi::store<u8>(selfAddr + 0x25, 0);
    gabi::store<u8>(selfAddr + 0x0F, 0);
    gabi::store<u8>(selfAddr + 0x01, 0);
    gabi::store<u8>(selfAddr + 0x05, 0);
    gabi::store<u8>(selfAddr + 0x0E, 0);
    gabi::store<u8>(selfAddr + 0x27, 0);
    gabi::store<u8>(selfAddr + 0x1E, 0);
    gabi::store<u8>(selfAddr + 0x22, 0);
    gabi::store<u8>(selfAddr + 0x08, 0);
    gabi::store<u8>(selfAddr + 0x11, 0);
    gabi::store<u8>(selfAddr + 0x02, 0);
    gabi::store<u8>(selfAddr + 0x04, 0);
    gabi::store<u8>(selfAddr + 0x0A, 0);
    gabi::store<u8>(selfAddr + 0x1C, 0);
    gabi::store<u8>(selfAddr + 0x0C, 0);
    gabi::store<u8>(selfAddr + 0x1F, 0);
    gabi::store<u8>(selfAddr + 0x03, 0);
    gabi::store<u32>(selfAddr + 0x18, 0xFFFFFFFFu);
    gabi::store<u8>(selfAddr + 0x1D, 0);
    gabi::store<u32>(selfAddr + 0x28, 0);
    gabi::store<u8>(selfAddr + 0x06, 0);
    gabi::store<u8>(selfAddr + 0x0B, 0);
    gabi::store<u8>(selfAddr + 0x10, 0);
    gabi::store<u8>(selfAddr + 0x26, 0);
    gabi::store<u8>(selfAddr + 0x20, 0);
    {
        u32 i = 0;
        do {
            gabi::store<u8>(selfAddr + 0x2C + i, 0);
            i++;
        } while (i != 40);
    }
    gabi::store<u32>(selfAddr + 0x54, 0);
    gabi::store<u8>(selfAddr + 0x85, 0);
    gabi::store<f32>(selfAddr + 0x88, constFloat);
    gabi::store<u8>(selfAddr + 0x6B, 1);
    {
        f32 loaded9C = gabi::load<f32>(0x1002B31Cu);
        gabi::store<u32>(selfAddr + 0x78, 0);
        f32 loaded98 = gabi::load<f32>(0x1002B318u);
        gabi::store<f32>(selfAddr + 0x9C, loaded9C);
        gabi::store<f32>(selfAddr + 0x98, loaded98);
    }
    gabi::store<u32>(selfAddr + 0x7C, 0);
    gabi::store<u8>(selfAddr + 0x67, 0);
    gabi::store<u32>(selfAddr + 0x5C, 0);
    gabi::store<u32>(selfAddr + 0x80, 0);
    gabi::store<u32>(selfAddr + 0x58, 0);
    gabi::store<u8>(selfAddr + 0x66, 0);
    {
        f32 loadedA0 = gabi::load<f32>(0x1002B320u);
        gabi::store<u8>(selfAddr + 0x6E, 1);
        gabi::store<f32>(selfAddr + 0xA0, loadedA0);
    }
    gabi::store<u8>(selfAddr + 0x6A, 1);
    gabi::store<u8>(selfAddr + 0x73, 0);
    gabi::store<u8>(selfAddr + 0x74, 1);
    gabi::store<u8>(selfAddr + 0x69, 1);
    gabi::store<u8>(selfAddr + 0x71, 1);
    gabi::store<u8>(selfAddr + 0x8C, 1);
    gabi::store<u32>(selfAddr + 0x60, 0);
    gabi::store<u8>(selfAddr + 0x6C, 1);
    gabi::store<u8>(selfAddr + 0x8D, 1);
    gabi::store<u32>(selfAddr + 0xA8, 0);
    gabi::store<u32>(selfAddr + 0x90, 0xFFFFFFFFu);
    gabi::store<u8>(selfAddr + 0x70, 0);
    gabi::store<u8>(selfAddr + 0x84, 1);
    gabi::store<u8>(selfAddr + 0x64, 0);
    {
        f32 loaded94 = gabi::load<f32>(0x1002B314u);
        gabi::store<u8>(selfAddr + 0x6F, 1);
        gabi::store<f32>(selfAddr + 0xB0, constFloat);
        gabi::store<u8>(selfAddr + 0x68, 1);
        gabi::store<f32>(selfAddr + 0x94, loaded94);
    }
    gabi::store<f32>(selfAddr + 0xAC, constFloat);
    gabi::store<u8>(selfAddr + 0x6D, 1);
    gabi::store<u8>(selfAddr + 0x65, 0);
    gabi::store<u32>(selfAddr + 0xA4, 0);
    gabi::store<u8>(selfAddr + 0x72, 0);
    return self;
}

VERIFY(0x0228CABC, initObj_0228CABC);
