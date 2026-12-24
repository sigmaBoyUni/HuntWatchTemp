#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PipelineVariationSomeTexturesUseDifferentMatTiling : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PipelineVariationSomeTexturesUseDifferentMatTiling", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB_TexSet */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T texSet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("texSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB_TexSet */
		void set_texSet(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("texSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
