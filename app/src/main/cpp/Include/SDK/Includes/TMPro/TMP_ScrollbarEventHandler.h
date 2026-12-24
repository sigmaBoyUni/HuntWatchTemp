#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_ScrollbarEventHandler : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_ScrollbarEventHandler", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isSelected() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isSelected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isSelected(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isSelected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPointerClick(BNM::IL2CPP::Il2CppObject* eventData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerClick", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSelect(BNM::IL2CPP::Il2CppObject* eventData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelect", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDeselect(BNM::IL2CPP::Il2CppObject* eventData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeselect", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
		}
		
	};
}
