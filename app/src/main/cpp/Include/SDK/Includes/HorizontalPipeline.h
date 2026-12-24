#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HorizontalPipeline : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HorizontalPipeline", BNM::Image("MeshBakerCore.dll"));
		}
		
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB2_PackingAlgorithmEnum */
		template <typename T = int> T GetPackingAlg() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPackingAlg", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SortTexSetIntoBins(BNM::IL2CPP::Il2CppObject* texSet, void* /*GENERICTYPE*/ horizontalVert, void* /*GENERICTYPE*/ regular, int maxAtlasWidth, int maxAtlasHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortTexSetIntoBins", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texSet, horizontalVert, regular, maxAtlasWidth, maxAtlasHeight);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB_TextureTilingTreatment */
		template <typename T = int> T GetEdge2EdgeTreatment() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEdge2EdgeTreatment", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeAtlasPadding(BNM::IL2CPP::Il2CppObject* padding, int paddingValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeAtlasPadding", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](padding, paddingValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MergeAtlasPackingResultStackBonAInternal(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject** AatlasToFinal, BNM::IL2CPP::Il2CppObject** BatlasToFinal, bool stretchBToAtlasWidth, int maxWidthDim, int maxHeightDim, BNM::IL2CPP::Il2CppObject** atlasX, BNM::IL2CPP::Il2CppObject** atlasY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeAtlasPackingResultStackBonAInternal", 9);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, AatlasToFinal, BatlasToFinal, stretchBToAtlasWidth, maxWidthDim, maxHeightDim, atlasX, atlasY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetExtraRoomForRegularAtlas(int usedHorizontalVertWidth, int usedHorizontalVertHeight, int maxAtlasWidth, int maxAtlasHeight, BNM::IL2CPP::Il2CppObject** atlasRegularMaxWidth, BNM::IL2CPP::Il2CppObject** atlasRegularMaxHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtraRoomForRegularAtlas", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](usedHorizontalVertWidth, usedHorizontalVertHeight, maxAtlasWidth, maxAtlasHeight, atlasRegularMaxWidth, atlasRegularMaxHeight);
		}
		
	};
}
