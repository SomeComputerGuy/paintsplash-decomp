#include "paintsplash.h"

static void transformFloatsWithTable_0269C51C(u32 intArg3, u32 intArg4, f32 first, f32 second, f32 third, f32 fourth, f32 fifth, f32 sixth)
{
    PAINTSPLASH_FUNC(0x0269C51C, void, intArg3, intArg4, first, second, third, fourth, fifth, sixth);
    (void)fifth;
    (void)sixth;
    f32 scaled = gabi::fmuls_fpr((f64)first, (f64)gabi::load<f32>(0x1009EDE0u));
    f64 product = gabi::fmadd((f64)scaled, gabi::load<f64>(0x1009EDC8u), gabi::load<f64>(0x1009EDC0u));
    gabi::NativeFrame<0x18u> frame;
    gabi::store<f64>(frame + 0x10u, product);
    gabi::store<u32>(frame + 8u, 0x43300000u);
    u32 lowWord = gabi::load<u32>(frame + 0x14u);
    gabi::store<u32>(frame + 0xCu, lowWord & 0x00FFFFFFu);
    f64 rebuilt = gabi::load<f64>(frame + 8u);
    u32 rotated = ((lowWord << 12) | (lowWord >> 20)) & 0x00000FF0u;
    u32 table = 0x1009EFECu + rotated;
    f32 difference = (f32)gabi::fsub_ppc(rebuilt, gabi::load<f64>(0x1009EDD0u));
    f32 scaledTable = gabi::fmuls_ppc(difference, gabi::load<f32>(0x1009EDB8u));
    f32 combined1 = gabi::fmadds(gabi::load<f32>(table + 0xCu), scaledTable, gabi::load<f32>(table + 4u));
    f32 multiplied = gabi::fmuls_ppc(combined1, (f32)gabi::fres((f64)combined1));
    f32 adjusted = gabi::fnmsubs(multiplied, (f32)gabi::fres((f64)combined1), gabi::fadds_ppc((f32)gabi::fres((f64)combined1), (f32)gabi::fres((f64)combined1)));
    f32 scaled2 = gabi::fmuls_ppc(gabi::fmadds(gabi::load<f32>(table + 8u), scaledTable, gabi::load<f32>(table)), adjusted);
    f32 resultFirst = gabi::fmuls_ppc(third, scaled2);
    f32 resultFourth = gabi::fmuls_ppc(resultFirst, second);
    gabi::call<void>(0x0269C158, intArg3, intArg4, resultFirst, -resultFirst, -resultFourth, resultFourth, third, fourth);
}

VERIFY(0x0269C51C, transformFloatsWithTable_0269C51C);
