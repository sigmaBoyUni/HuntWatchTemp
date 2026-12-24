#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RuntimePanelAccess : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RuntimePanelAccess", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UIElements.PanelSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Settings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Settings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.PanelSettings */
		void set_m_Settings(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Settings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RuntimePanel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RuntimePanel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
		void set_m_RuntimePanel(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RuntimePanel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isInitialized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_panel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_panel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisposePanel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposePanel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTargetTexture() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTargetTexture", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSortingPriority() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSortingPriority", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTargetDisplay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTargetDisplay", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateRelatedRuntimePanel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateRelatedRuntimePanel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisposeRelatedPanel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeRelatedPanel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MarkPotentiallyEmpty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkPotentiallyEmpty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
