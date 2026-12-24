#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualElementPanelActivator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualElementPanelActivator", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementPanelActivatable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Activatable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Activatable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IVisualElementPanelActivatable */
			void set_m_Activatable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Activatable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $isActive$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isActive$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$isActive$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isActive$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $isDetaching$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isDetaching$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$isDetaching$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isDetaching$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isActive(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isActive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isDetaching() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDetaching", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isDetaching(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isDetaching", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetActive(bool action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendActivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendActivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendDeactivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendDeactivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnter(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnLeave(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeave", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			
		};
	}
}
