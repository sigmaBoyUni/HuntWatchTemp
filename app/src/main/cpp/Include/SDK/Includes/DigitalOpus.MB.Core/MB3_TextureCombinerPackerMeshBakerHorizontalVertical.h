#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_TextureCombinerPackerMeshBakerHorizontalVertical : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_TextureCombinerPackerMeshBakerHorizontalVertical", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerPackerMeshBakerHorizontalVertical/AtlasDirection */
				template <typename T = int> T _atlasDirection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_atlasDirection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerPackerMeshBakerHorizontalVertical/AtlasDirection */
				void set__atlasDirection(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_atlasDirection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CalculateAtlasRectangles(BNM::IL2CPP::Il2CppObject* data, bool doMultiAtlas, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateAtlasRectangles", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, doMultiAtlas, LOG_LEVEL);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T TestStackRectanglesHorizontal(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int maxHeightDim, int maxWidthDim, bool stretchBToAtlasWidth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestStackRectanglesHorizontal", 5);
					return __bnm__method__(a, b, maxHeightDim, maxWidthDim, stretchBToAtlasWidth);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T TestStackRectanglesVertical(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int maxHeightDim, int maxWidthDim, bool stretchBToAtlasWidth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestStackRectanglesVertical", 5);
					return __bnm__method__(a, b, maxHeightDim, maxWidthDim, stretchBToAtlasWidth);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T MergeAtlasPackingResultStackBonA(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int maxWidthDim, int maxHeightDim, bool stretchBToAtlasWidth, BNM::IL2CPP::Il2CppObject* pipeline) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeAtlasPackingResultStackBonA", 6);
					return __bnm__method__(a, b, maxWidthDim, maxHeightDim, stretchBToAtlasWidth, pipeline);
				}
				
			};
		}
	}
}
