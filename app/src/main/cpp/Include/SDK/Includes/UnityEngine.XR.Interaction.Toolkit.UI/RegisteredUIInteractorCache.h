#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					class RegisteredUIInteractorCache : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "RegisteredUIInteractorCache", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputModule() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputModule");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule */
						void set_m_InputModule(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputModule");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RegisteredInputModule() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RegisteredInputModule");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.XRUIInputModule */
						void set_m_RegisteredInputModule(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RegisteredInputModule");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.IUIInteractor */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UiInteractor() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UiInteractor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.IUIInteractor */
						void set_m_UiInteractor(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UiInteractor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractor */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BaseInteractor() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BaseInteractor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractor */
						void set_m_BaseInteractor(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BaseInteractor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RegisterOrUnregisterXRUIInputModule(bool enabled) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterOrUnregisterXRUIInputModule", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enabled);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RegisterWithXRUIInputModule() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterWithXRUIInputModule", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UnregisterFromXRUIInputModule() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterFromXRUIInputModule", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T FindOrCreateXRUIInputModule() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOrCreateXRUIInputModule", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T TryGetUIModel(BNM::IL2CPP::Il2CppObject** model) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetUIModel", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](model);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T IsOverUIGameObject() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOverUIGameObject", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
