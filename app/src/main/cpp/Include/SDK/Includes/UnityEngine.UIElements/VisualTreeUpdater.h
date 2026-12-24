#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualTreeUpdater : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualTreeUpdater", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.BaseVisualElementPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Panel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Panel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.BaseVisualElementPanel */
			void set_m_Panel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Panel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualTreeUpdater/UpdaterArray */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UpdaterArray() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdaterArray");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualTreeUpdater/UpdaterArray */
			void set_m_UpdaterArray(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UpdaterArray");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateVisualTreePhase(int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisualTreePhase", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](phase);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnVersionChanged(BNM::IL2CPP::Il2CppObject* ve, int versionChangeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVersionChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, versionChangeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetUpdater(int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUpdater", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](phase);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualTreeUpdater */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUpdater(int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUpdater", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](phase);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDefaultUpdaters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultUpdaters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
