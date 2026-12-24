#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class TextureBlender
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "TextureBlender", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DoesShaderNameMatch(BNM::Structures::Mono::String* shaderName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoesShaderNameMatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shaderName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnBeforeTintTexture(BNM::IL2CPP::Il2CppObject* sourceMat, BNM::Structures::Mono::String* shaderTexturePropertyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeTintTexture", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceMat, shaderTexturePropertyName);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T OnBlendTexturePixel(BNM::Structures::Mono::String* shaderPropertyName, BNM::Structures::Unity::Color pixelColor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBlendTexturePixel", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shaderPropertyName, pixelColor);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T NonTexturePropertiesAreEqual(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NonTexturePropertiesAreEqual", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetNonTexturePropertyValuesOnResultMaterial(BNM::IL2CPP::Il2CppObject* resultMaterial) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNonTexturePropertyValuesOnResultMaterial", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMaterial);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T GetColorIfNoTexture(BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* texPropertyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColorIfNoTexture", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, texPropertyName);
				}
				
			};
		}
	}
}
