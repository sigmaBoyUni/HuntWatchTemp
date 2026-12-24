#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PipelineVariation
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PipelineVariation", BNM::Image("MeshBakerCore.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetRectsForTextureBakeResults(BNM::IL2CPP::Il2CppObject** allPropsUseSameTiling_encapsulatingSamplingRect, BNM::IL2CPP::Il2CppObject** propsUseDifferntTiling_obUVRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRectsForTextureBakeResults", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](allPropsUseSameTiling_encapsulatingSamplingRect, propsUseDifferntTiling_obUVRect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTilingTreatmentAndAdjustEncapsulatingSamplingRect(int newTilingTreatment) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTilingTreatmentAndAdjustEncapsulatingSamplingRect", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTilingTreatment);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T GetMaterialTilingRectForTextureBakerResults(int materialIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialTilingRectForTextureBakerResults", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materialIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AdjustResultMaterialNonTextureProperties(BNM::IL2CPP::Il2CppObject* resultMaterial, void* /*GENERICTYPE*/ props) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustResultMaterialNonTextureProperties", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMaterial, props);
		}
		
	};
}
