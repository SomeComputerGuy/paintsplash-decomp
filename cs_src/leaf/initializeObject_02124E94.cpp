#include "paintsplash.h"

static void initializeObject_02124E94(u32 selfAddress)
{
    PAINTSPLASH_FUNC(0x02124E94, void, selfAddress);
    u32 base = selfAddress;
    gabi::store<u32>(base, 0u); gabi::store<u32>(base + 0x10u, 0u); gabi::store<u32>(base + 0xF8u, 0x16u); gabi::store<u8>(base + 0xFCu, 1u); gabi::store<u32>(base + 0x04u, 0u); gabi::store<u32>(base + 0x08u, 0u); gabi::store<u32>(base + 0x14u, 0u); gabi::store<u32>(base + 0xF4u, 1u); f32 firstGlobal = gabi::load<f32>(0x10016C2Cu); f32 secondGlobal = gabi::load<f32>(0x10016B70u); f32 thirdGlobal = gabi::load<f32>(0x100D57E0u); f32 fourthGlobal = gabi::load<f32>(0x10016C20u); gabi::store<f32>(base + 0x110u, firstGlobal); gabi::store<f32>(base + 0x10Cu, firstGlobal); gabi::store<f32>(base + 0x164u, secondGlobal); gabi::store<f32>(base + 0x17Cu, fourthGlobal); gabi::store<f32>(base + 0x174u, secondGlobal); gabi::store<f32>(base + 0x16Cu, secondGlobal); gabi::store<f32>(base + 0x154u, secondGlobal); gabi::store<f32>(base + 0x108u, secondGlobal); gabi::store<f32>(base + 0x18Cu, secondGlobal); gabi::store<f32>(base + 0x104u, secondGlobal); gabi::store<f32>(base + 0x150u, secondGlobal); gabi::store<f32>(base + 0x178u, fourthGlobal); gabi::store<u32>(base + 0x114u, 0u); gabi::store<u8>(base + 0x32Bu, 1u); gabi::store<u8>(base + 0x329u, 0u); gabi::store<f32>(base + 0x190u, secondGlobal); gabi::store<f32>(base + 0x168u, secondGlobal); gabi::store<u8>(base + 0x328u, 0u); gabi::store<u8>(base + 0x32Cu, 0u); gabi::store<u32>(base + 0x0Cu, 0u); gabi::store<u8>(base + 0x32Du, 0u); gabi::store<u8>(base + 0x32Au, 0u); gabi::store<f32>(base + 0x194u, secondGlobal); gabi::store<f32>(base + 0x100u, thirdGlobal); gabi::store<f32>(base + 0x14Cu, secondGlobal); gabi::store<u32>(base + 0x118u, 0u); gabi::store<u32>(base + 0x11Cu, 0u); gabi::store<u32>(base + 0x128u, 0u); gabi::store<u32>(base + 0x12Cu, 0u); gabi::store<u32>(base + 0x138u, 0u); gabi::store<u32>(base + 0x13Cu, 0u); gabi::store<f32>(base + 0x170u, secondGlobal); gabi::store<u32>(base + 0x148u, 0u); u32 slot = base + 0x58u;
    for (u32 remaining = 3; remaining != 0; remaining--) {
        gabi::call<void>(0x02124DD8u, slot);
        slot += 0x34u;
    }
    gabi::call<void>(0x02124E40u, base + 0x18u, base); gabi::store<u8>(base + 0x1A8u, 0u); gabi::store<u8>(base + 0x2A8u, 0u); f32 fifthGlobal = gabi::load<f32>(0x10016C24u); f32 sixthGlobal = gabi::load<f32>(0x10016C30u); f32 seventhGlobal = gabi::load<f32>(0x10016C34u); gabi::store<u32>(base + 0x18u, 2u); gabi::store<f32>(base + 0x1A0u, seventhGlobal); gabi::store<f32>(base + 0x19Cu, sixthGlobal); gabi::store<u8>(base + 0x228u, 0u); f32 eighthGlobal = gabi::load<f32>(0x10016C38u); gabi::store<f32>(base + 0x198u, fifthGlobal); gabi::store<f32>(base + 0x1A4u, eighthGlobal); gabi::call<void>(0x021248C0u, base, 0u); gabi::call<void>(0x02124948u, base, 0u);
}

VERIFY(0x02124E94, initializeObject_02124E94);
