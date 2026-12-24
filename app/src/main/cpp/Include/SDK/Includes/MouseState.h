#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MouseState : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MouseState", BNM::Image("UnityEngine.UI.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.PointerInputModule/ButtonState> */
		template <typename T = void* /*GENERICTYPE*/> T m_TrackedButtons() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedButtons");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.PointerInputModule/ButtonState> */
		void set_m_TrackedButtons(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TrackedButtons");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AnyPressesThisFrame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AnyPressesThisFrame", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AnyReleasesThisFrame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AnyReleasesThisFrame", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.EventSystems.PointerInputModule/ButtonState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetButtonState(int button) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetButtonState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetButtonState(int button, int stateForMouseButton, BNM::IL2CPP::Il2CppObject* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetButtonState", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button, stateForMouseButton, data);
		}
		
	};
}
