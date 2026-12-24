#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FocusRingRecord : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FocusRingRecord", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_AutoIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AutoIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_AutoIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AutoIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.Focusable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Focusable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Focusable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.Focusable */
		void set_m_Focusable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Focusable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_IsSlot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsSlot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_IsSlot(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsSlot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElementFocusRing/FocusRingRecord> */
		template <typename T = void* /*GENERICTYPE*/> T m_ScopeNavigationOrder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScopeNavigationOrder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElementFocusRing/FocusRingRecord> */
		void set_m_ScopeNavigationOrder(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ScopeNavigationOrder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
