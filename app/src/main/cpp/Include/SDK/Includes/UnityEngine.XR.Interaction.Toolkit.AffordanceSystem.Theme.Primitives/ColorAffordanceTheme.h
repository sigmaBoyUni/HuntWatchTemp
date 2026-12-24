#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Theme {
						namespace Primitives {
							class ColorAffordanceTheme : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Primitives", "ColorAffordanceTheme", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Primitives.ColorBlendMode */
								template <typename T = BNM::Types::byte> T m_ColorBlendMode() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColorBlendMode");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Primitives.ColorBlendMode */
								void set_m_ColorBlendMode(BNM::Types::byte value) {
									static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("m_ColorBlendMode");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Single */
								template <typename T = float> T m_BlendAmount() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlendAmount");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Single */
								void set_m_BlendAmount(float value) {
									static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_BlendAmount");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Primitives.ColorBlendMode */
								template <typename T = BNM::Types::byte> T get_colorBlendMode() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colorBlendMode", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_colorBlendMode(BNM::Types::byte $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colorBlendMode", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Single */
								template <typename T = float> T get_blendAmount() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blendAmount", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_blendAmount(float $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_blendAmount", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T CopyFrom(void* /*GENERICTYPE*/ other) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
