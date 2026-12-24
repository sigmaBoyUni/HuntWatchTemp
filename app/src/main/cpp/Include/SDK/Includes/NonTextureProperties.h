#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NonTextureProperties
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NonTextureProperties", BNM::Image("MeshBakerCore.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T NonTexturePropertiesAreEqual(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NonTexturePropertiesAreEqual", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TintTextureWithTextureCombiner(BNM::IL2CPP::Il2CppObject* t, BNM::IL2CPP::Il2CppObject* sourceMaterial, BNM::IL2CPP::Il2CppObject* shaderPropertyName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TintTextureWithTextureCombiner", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, sourceMaterial, shaderPropertyName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AdjustNonTextureProperties(BNM::IL2CPP::Il2CppObject* resultMat, void* /*GENERICTYPE*/ texPropertyNames, BNM::IL2CPP::Il2CppObject* editorMethods) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustNonTextureProperties", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMat, texPropertyNames, editorMethods);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T GetColorForTemporaryTexture(BNM::IL2CPP::Il2CppObject* matIfBlender, BNM::IL2CPP::Il2CppObject* texProperty) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColorForTemporaryTexture", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matIfBlender, texProperty);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T GetColorAsItWouldAppearInAtlasIfNoTexture(BNM::IL2CPP::Il2CppObject* matIfBlender, BNM::IL2CPP::Il2CppObject* texProperty) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColorAsItWouldAppearInAtlasIfNoTexture", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matIfBlender, texProperty);
		}
		
	};
}
