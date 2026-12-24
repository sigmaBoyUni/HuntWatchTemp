#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class RuntimePanel : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "RuntimePanel", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.EventDispatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_EventDispatcher() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EventDispatcher");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventDispatcher */
			static void set_s_EventDispatcher(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_EventDispatcher");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PanelSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PanelSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PanelSettings */
			void set_m_PanelSettings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PanelSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.PanelSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_panelSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_panelSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.RuntimePanel */
			template <typename T = UnityEngine::UIElements::RuntimePanel*> static T Create(BNM::IL2CPP::Il2CppObject* ownerObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
				return __bnm__method__(ownerObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
