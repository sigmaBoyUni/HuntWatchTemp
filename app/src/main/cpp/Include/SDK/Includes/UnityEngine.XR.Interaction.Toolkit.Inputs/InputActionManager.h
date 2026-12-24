#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class InputActionManager : public BNM::UnityEngine::MonoBehaviour
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "InputActionManager", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.InputActionAsset> */
						template <typename T = void* /*GENERICTYPE*/> T m_ActionAssets() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionAssets");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.InputActionAsset> */
						void set_m_ActionAssets(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionAssets");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.InputActionAsset> */
						template <typename T = void* /*GENERICTYPE*/> T get_actionAssets() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actionAssets", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_actionAssets(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_actionAssets", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnEnable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDisable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T EnableInput() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableInput", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T DisableInput() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableInput", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
