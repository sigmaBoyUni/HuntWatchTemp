#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class TextureBlenderLegacyBumpDiffuse : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "TextureBlenderLegacyBumpDiffuse", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T doColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_doColor(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("doColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_tintColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_tintColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_tintColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_tintColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T m_defaultTintColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultTintColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_m_defaultTintColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_defaultTintColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = BNM::Structures::Unity::Color> T OnBlendTexturePixel(BNM::Structures::Mono::String* propertyToDoshaderPropertyName, BNM::Structures::Unity::Color pixelColor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBlendTexturePixel", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyToDoshaderPropertyName, pixelColor);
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
