#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB2_TexturePacker : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB2_TexturePacker", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
				template <typename T = int> T LOG_LEVEL() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
				void set_LOG_LEVEL(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MAX_RECURSION_DEPTH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_RECURSION_DEPTH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MAX_RECURSION_DEPTH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_RECURSION_DEPTH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T atlasMustBePowerOfTwo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("atlasMustBePowerOfTwo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_atlasMustBePowerOfTwo(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("atlasMustBePowerOfTwo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T RoundToNearestPositivePowerOfTwo(int x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoundToNearestPositivePowerOfTwo", 1);
					return __bnm__method__(x);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CeilToNearestPowerOfTwo(int x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CeilToNearestPowerOfTwo", 1);
					return __bnm__method__(x);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetRects(void* /*GENERICTYPE*/ imgWidthHeights, int maxDimensionX, int maxDimensionY, int padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRects", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](imgWidthHeights, maxDimensionX, maxDimensionY, padding);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetRects_1(void* /*GENERICTYPE*/ imgWidthHeights, void* /*GENERICTYPE*/ paddings, int maxDimensionX, int maxDimensionY, bool doMultiAtlas) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRects", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](imgWidthHeights, paddings, maxDimensionX, maxDimensionY, doMultiAtlas);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ScaleAtlasToFitMaxDim(BNM::Structures::Unity::Vector2 rootWH, void* /*GENERICTYPE*/ images, int maxDimensionX, int maxDimensionY, BNM::IL2CPP::Il2CppObject* padding, int minImageSizeX, int minImageSizeY, int masterImageSizeX, int masterImageSizeY, BNM::IL2CPP::Il2CppObject* outW, BNM::IL2CPP::Il2CppObject* outH, BNM::IL2CPP::Il2CppObject** padX, BNM::IL2CPP::Il2CppObject** padY, BNM::IL2CPP::Il2CppObject** newMinSizeX, BNM::IL2CPP::Il2CppObject** newMinSizeY) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScaleAtlasToFitMaxDim", 15);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootWH, images, maxDimensionX, maxDimensionY, padding, minImageSizeX, minImageSizeY, masterImageSizeX, masterImageSizeY, outW, outH, padX, padY, newMinSizeX, newMinSizeY);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ConvertToRectsWithoutPaddingAndNormalize01(BNM::IL2CPP::Il2CppObject* rr, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToRectsWithoutPaddingAndNormalize01", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rr, padding);
				}
				
			};
		}
	}
}
