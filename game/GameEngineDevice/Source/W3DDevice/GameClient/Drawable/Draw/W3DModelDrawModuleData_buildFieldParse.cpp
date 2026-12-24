// cl: /DNDEBUG /MD /EHsc

// W3DModelDrawModuleData::buildFieldParse, retail 0x0077D380. Seventeen bytes:
// one call to MultiIniFieldParse::add with this class's own table and an offset
// of zero, and a tail return.
//
// The module data factory for W3DScriptedModelDraw at 0x006BF0C0 pushes this
// address before it calls INI::initFromINIMultiProc, which is what names the
// class. The table it adds sits at 0x01124F90 and starts InitialRecoilSpeed,
// MaxRecoilDistance, RecoilDamping. Its EmbedPortal row carries member offset
// 0xF0, the same offset the matched parser
// ?parseEmbedPortal@W3DModelDrawModuleData@@SAXPAVINI@@PAX1PBX@Z records.
//
// Five bodies call this one through the incremental-link thunk at 0x00022584:
// the buildFieldParse of W3DHordeModelDraw, W3DQuadrupedDraw, W3DSupplyDraw,
// W3DTankDraw and W3DTruckDraw. Every one of those derives from W3DModelDraw,
// so this is the top of that chain.

#include "../../../../../../GameEngine/Include/Common/ScalarTypes.h"

class INI;
#include "../../../../../../GameEngine/Include/Common/FieldParse.h"

// upstream layout: inputs/reference/CnC_Generals_Zero_Hour/GeneralsMD/Code/GameEngine/Include/Common/INI.h
class MultiIniFieldParse
{
public:
	void add( const FieldParse *table, UnsignedInt offset );
};

extern const char *const TheWeaponSlotTypeNames[];	// 0x012AD678 (data_rows.csv)
extern "C" void __identifier("?j_0000ee71@@YAXXZ")(INI *, void *, void *, const void *);
extern "C" void __identifier("?j_000133fe@@YAXXZ")(INI *, void *, void *, const void *);
extern "C" void __identifier("?j_00014dbc@@YAXXZ")(INI *, void *, void *, const void *);
extern "C" void __identifier("?j_00022be7@@YAXXZ")(INI *, void *, void *, const void *);
extern "C" void __identifier("?j_000324de@@YAXXZ")(INI *, void *, void *, const void *);
extern "C" void __identifier("?j_00038708@@YAXXZ")(INI *, void *, void *, const void *);
extern "C" void __identifier("?j_0003a611@@YAXXZ")(INI *, void *, void *, const void *);
extern "C" void __identifier("?j_0003c0ec@@YAXXZ")(INI *, void *, void *, const void *);
extern "C" void __identifier("?j_00045219@@YAXXZ")(INI *, void *, void *, const void *);
extern "C" void __identifier("?j_000497bf@@YAXXZ")(INI *, void *, void *, const void *);
extern "C" void __identifier("?Open2ParseLowerAsciiString@@YAXPAVINI@@PAX1PBX@Z")(INI *, void *, void *, const void *);
extern "C" void __identifier("?parseEmbedPortal@W3DModelDrawModuleData@@SAXPAVINI@@PAX1PBX@Z")(INI *, void *, void *, const void *);
extern "C" void __identifier("?parseBitString32@INI@@SAXPAV1@PAX1PBX@Z")(INI *, void *, void *, const void *);
extern "C" void __identifier("?parseAsciiString@INI@@SAXPAV1@PAX1PBX@Z")(INI *, void *, void *, const void *);
extern "C" void __identifier("?parseInt@INI@@SAXPAV1@PAX1PBX@Z")(INI *, void *, void *, const void *);
extern "C" void __identifier("?parseReal@INI@@SAXPAV1@PAX1PBX@Z")(INI *, void *, void *, const void *);
extern "C" void __identifier("?parsePositiveNonZeroReal@INI@@SAXPAV1@PAX1PBX@Z")(INI *, void *, void *, const void *);
extern "C" void __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z")(INI *, void *, void *, const void *);
extern "C" void __identifier("?parsePercentToReal@INI@@SAXPAV1@PAX1PBX@Z")(INI *, void *, void *, const void *);
extern "C" void __identifier("?parseICoord2D@INI@@SAXPAV1@PAX1PBX@Z")(INI *, void *, void *, const void *);
extern "C" void __identifier("?parseAsciiStringVectorAppend@INI@@SAXPAV1@PAX1PBX@Z")(INI *, void *, void *, const void *);

// Retail 0x01124F90 (.rdata, 896 B): 55 FieldParse entries + null terminator.
extern const FieldParse TheW3DModelDrawModuleDataFieldParse[] =
{
	{ "InitialRecoilSpeed",                 __identifier("?j_00038708@@YAXXZ"),                                       0,                           0x54 },
	{ "MaxRecoilDistance",                  __identifier("?parseReal@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x58 },
	{ "RecoilDamping",                      __identifier("?parseReal@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x5c },
	{ "RecoilSettleSpeed",                  __identifier("?j_00038708@@YAXXZ"),                                       0,                           0x60 },
	{ "OkToChangeModelColor",               __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x68 },
	{ "AnimationsRequirePower",             __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x6a },
	{ "MinLODRequired",                     __identifier("?j_000497bf@@YAXXZ"),                                       0,                           0x64 },
	{ "ProjectileBoneFeedbackEnabledSlots", __identifier("?parseBitString32@INI@@SAXPAV1@PAX1PBX@Z"),                 TheWeaponSlotTypeNames,      0x50 },
	{ "DefaultModelConditionState",         __identifier("?j_00045219@@YAXXZ"),                                       (const void *)1,             0x0  },
	{ "ModelConditionState",                __identifier("?j_00045219@@YAXXZ"),                                       0,                           0x0  },
	{ "IdleAnimationState",                 __identifier("?j_0000ee71@@YAXXZ"),                                       (const void *)1,             0x0  },
	{ "TransitionState",                    __identifier("?j_0000ee71@@YAXXZ"),                                       (const void *)2,             0x0  },
	{ "AnimationState",                     __identifier("?j_0000ee71@@YAXXZ"),                                       0,                           0x0  },
	{ "TrackMarks",                         __identifier("?Open2ParseLowerAsciiString@@YAXPAVINI@@PAX1PBX@Z"),        0,                           0x3c },
	{ "ExtraPublicBone",                    __identifier("?parseAsciiStringVectorAppend@INI@@SAXPAV1@PAX1PBX@Z"),     0,                           0x30 },
	{ "AttachToBoneInAnotherModule",        __identifier("?Open2ParseLowerAsciiString@@YAXPAVINI@@PAX1PBX@Z"),        0,                           0x40 },
	{ "DependencySharedModelFlags",         __identifier("?j_00022be7@@YAXXZ"),                                       0,                           0xb4 },
	{ "TimeOfDayTexture",                   __identifier("?j_0003c0ec@@YAXXZ"),                                       0,                           0x0  },
	{ "UseProducerTexture",                 __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0xb0 },
	{ "NoRotate",                           __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x69 },
	{ "RandomTexture",                      __identifier("?j_000133fe@@YAXXZ"),                                       0,                           0x0  },
	{ "BurntTexture",                       __identifier("?j_0003a611@@YAXXZ"),                                       0,                           0x0  },
	{ "AttachModel",                        __identifier("?j_00014dbc@@YAXXZ"),                                       0,                           0x0  },
	{ "ParticlesAttachedToAnimatedBones",   __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0xdc },
	{ "TrackMarksLeftBone",                 __identifier("?parseAsciiString@INI@@SAXPAV1@PAX1PBX@Z"),                 0,                           0x44 },
	{ "TrackMarksRightBone",                __identifier("?parseAsciiString@INI@@SAXPAV1@PAX1PBX@Z"),                 0,                           0x48 },
	{ "RampMesh1",                          __identifier("?parseAsciiString@INI@@SAXPAV1@PAX1PBX@Z"),                 0,                           0xe8 },
	{ "RampMesh2",                          __identifier("?parseAsciiString@INI@@SAXPAV1@PAX1PBX@Z"),                 0,                           0xec },
	{ "EmbedPortal",                        __identifier("?parseEmbedPortal@W3DModelDrawModuleData@@SAXPAVINI@@PAX1PBX@Z"), 0,                     0xf0 },
	{ "WallBoundsMesh",                     __identifier("?parseAsciiString@INI@@SAXPAV1@PAX1PBX@Z"),                 0,                           0xe0 },
	{ "RaisedWallMesh",                     __identifier("?parseAsciiString@INI@@SAXPAV1@PAX1PBX@Z"),                 0,                           0xe4 },
	{ "GlowEnabled",                        __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0xfc },
	{ "GlowEmissive",                       __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0xfd },
	{ "ParticleBonesCheckDrawable",         __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0xfe },
	{ "ShadowForceDisable",                 __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0xff },
	{ "HighDetailLODThreshold",             __identifier("?parseReal@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x100 },
	{ "LowDetailLODThreshold",              __identifier("?parseReal@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x104 },
	{ "SwitchModelLODMode",                 __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x108 },
	{ "StaticModelLODMode",                 __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x109 },
	{ "ShowShadowWhileContained",           __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x10a },
	{ "UseStandardModelNames",              __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x10b },
	{ "UseDefaultAnimation",                __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x10c },
	{ "AlphaRefAnimated",                   __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x10d },
	{ "AlphaRefRange",                      __identifier("?parseICoord2D@INI@@SAXPAV1@PAX1PBX@Z"),                    0,                           0x110 },
	{ "WadingParticleSys",                  __identifier("?parseAsciiString@INI@@SAXPAV1@PAX1PBX@Z"),                 0,                           0x14 },
	{ "AlphaCameraFadeOuterRadius",         __identifier("?parsePositiveNonZeroReal@INI@@SAXPAV1@PAX1PBX@Z"),         0,                           0x118 },
	{ "AlphaCameraFadeInnerRadius",         __identifier("?parsePositiveNonZeroReal@INI@@SAXPAV1@PAX1PBX@Z"),         0,                           0x11c },
	{ "AlphaCameraAtInnerRadius",           __identifier("?parsePercentToReal@INI@@SAXPAV1@PAX1PBX@Z"),               0,                           0x120 },
	{ "StaticSortLevelWhileFading",         __identifier("?parseInt@INI@@SAXPAV1@PAX1PBX@Z"),                         0,                           0x12c },
	{ "BirthFadeTime",                      __identifier("?j_000324de@@YAXXZ"),                                       0,                           0x124 },
	{ "BirthFadeAdditive",                  __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x128 },
	{ "ZWriteDisableOverride",              __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x130 },
	{ "MultiPlayerOnly",                    __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x131 },
	{ "AffectedByStealth",                  __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x132 },
	{ "HighDetailOnly",                     __identifier("?parseBool@INI@@SAXPAV1@PAX1PBX@Z"),                        0,                           0x133 },
	{ 0, 0, 0, 0 }
};

// upstream layout: inputs/reference/CnC_Generals_Zero_Hour/GeneralsMD/Code/GameEngineDevice/Include/W3DDevice/GameClient/Module/W3DModelDraw.h
class W3DModelDrawModuleData
{
public:
	static void buildFieldParse( MultiIniFieldParse &p );
};

// ?buildFieldParse@W3DModelDrawModuleData@@SAXAAVMultiIniFieldParse@@@Z
/*static*/ void W3DModelDrawModuleData::buildFieldParse( MultiIniFieldParse &p )
{
	p.add( TheW3DModelDrawModuleDataFieldParse, 0 );
}
