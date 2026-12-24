#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class LocomotionVignetteProvider : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "LocomotionVignetteProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.LocomotionProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LocomotionProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocomotionProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.LocomotionProvider */
					void set_m_LocomotionProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LocomotionProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_Enabled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Enabled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_Enabled(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Enabled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_OverrideDefaultParameters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OverrideDefaultParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_OverrideDefaultParameters(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OverrideDefaultParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OverrideParameters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OverrideParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					void set_m_OverrideParameters(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OverrideParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.LocomotionProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_locomotionProvider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_locomotionProvider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_locomotionProvider(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_locomotionProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enabled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enabled(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enabled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_overrideDefaultParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideDefaultParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_overrideDefaultParameters(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_overrideDefaultParameters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_overrideParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_overrideParameters(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_overrideParameters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_vignetteParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vignetteParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
