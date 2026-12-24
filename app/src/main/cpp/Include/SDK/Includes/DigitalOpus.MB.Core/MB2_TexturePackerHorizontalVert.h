#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB2_TexturePackerHorizontalVert : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB2_TexturePackerHorizontalVert", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_TexturePackerHorizontalVert/TexturePackingOrientation */
				template <typename T = int> T packingOrientation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("packingOrientation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB2_TexturePackerHorizontalVert/TexturePackingOrientation */
				void set_packingOrientation(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("packingOrientation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T stretchImagesToEdges() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stretchImagesToEdges");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_stretchImagesToEdges(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("stretchImagesToEdges");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _GetRectsSingleAtlas(void* /*GENERICTYPE*/ imgWidthHeights, void* /*GENERICTYPE*/ paddings, int maxDimensionX, int maxDimensionY, int minImageSizeX, int minImageSizeY, int masterImageSizeX, int masterImageSizeY, int recursionDepth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_GetRectsSingleAtlas", 9);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](imgWidthHeights, paddings, maxDimensionX, maxDimensionY, minImageSizeX, minImageSizeY, masterImageSizeX, masterImageSizeY, recursionDepth);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _GetRectsMultiAtlasVertical(void* /*GENERICTYPE*/ imgWidthHeights, void* /*GENERICTYPE*/ paddings, int maxDimensionPassedX, int maxDimensionPassedY, int minImageSizeX, int minImageSizeY, int masterImageSizeX, int masterImageSizeY) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_GetRectsMultiAtlasVertical", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](imgWidthHeights, paddings, maxDimensionPassedX, maxDimensionPassedY, minImageSizeX, minImageSizeY, masterImageSizeX, masterImageSizeY);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _GetRectsMultiAtlasHorizontal(void* /*GENERICTYPE*/ imgWidthHeights, void* /*GENERICTYPE*/ paddings, int maxDimensionPassedX, int maxDimensionPassedY, int minImageSizeX, int minImageSizeY, int masterImageSizeX, int masterImageSizeY) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_GetRectsMultiAtlasHorizontal", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](imgWidthHeights, paddings, maxDimensionPassedX, maxDimensionPassedY, minImageSizeX, minImageSizeY, masterImageSizeX, masterImageSizeY);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_TexturePacker/Image */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PopLargestThatFits(void* /*GENERICTYPE*/ images, int spaceRemaining, int maxDim, bool emptyAtlas) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopLargestThatFits", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](images, spaceRemaining, maxDim, emptyAtlas);
				}
				
			};
		}
	}
}
