#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB2_TexturePackerRegular : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB2_TexturePackerRegular", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_TexturePackerRegular/ProbeResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T bestRoot() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bestRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB2_TexturePackerRegular/ProbeResult */
				void set_bestRoot(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bestRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T atlasY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("atlasY");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_atlasY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("atlasY");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T printTree(BNM::IL2CPP::Il2CppObject* r, BNM::Structures::Mono::String* spc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("printTree", 2);
					return __bnm__method__(r, spc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T flattenTree(BNM::IL2CPP::Il2CppObject* r, void* /*GENERICTYPE*/ putHere) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("flattenTree", 2);
					return __bnm__method__(r, putHere);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T drawGizmosNode(BNM::IL2CPP::Il2CppObject* r) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("drawGizmosNode", 1);
					return __bnm__method__(r);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T createFilledTex(BNM::Structures::Unity::Color c, int w, int h) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createFilledTex", 3);
					return __bnm__method__(c, w, h);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawGizmos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawGizmos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ProbeSingleAtlas(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* imgsToAdd, int idealAtlasW, int idealAtlasH, float imgArea, int maxAtlasDimX, int maxAtlasDimY, BNM::IL2CPP::Il2CppObject* pr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProbeSingleAtlas", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](imgsToAdd, idealAtlasW, idealAtlasH, imgArea, maxAtlasDimX, maxAtlasDimY, pr);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ProbeMultiAtlas(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* imgsToAdd, int idealAtlasW, int idealAtlasH, float imgArea, int maxAtlasDimX, int maxAtlasDimY, BNM::IL2CPP::Il2CppObject* pr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProbeMultiAtlas", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](imgsToAdd, idealAtlasW, idealAtlasH, imgArea, maxAtlasDimX, maxAtlasDimY, pr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetExtent(BNM::IL2CPP::Il2CppObject* r, BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtent", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r, x, y);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T StepWidthHeight(int oldVal, int step, int maxDim) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StepWidthHeight", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldVal, step, maxDim);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetRects(void* /*GENERICTYPE*/ imgWidthHeights, int maxDimensionX, int maxDimensionY, int atPadding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRects", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](imgWidthHeights, maxDimensionX, maxDimensionY, atPadding);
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
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _GetRectsMultiAtlas(void* /*GENERICTYPE*/ imgWidthHeights, void* /*GENERICTYPE*/ paddings, int maxDimensionPassedX, int maxDimensionPassedY, int minImageSizeX, int minImageSizeY, int masterImageSizeX, int masterImageSizeY) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_GetRectsMultiAtlas", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](imgWidthHeights, paddings, maxDimensionPassedX, maxDimensionPassedY, minImageSizeX, minImageSizeY, masterImageSizeX, masterImageSizeY);
				}
				
			};
		}
	}
}
