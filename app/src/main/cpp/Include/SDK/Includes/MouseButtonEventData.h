#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MouseButtonEventData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MouseButtonEventData", BNM::Image("UnityEngine.UI.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData/FramePressState */
		template <typename T = int> T buttonState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.EventSystems.PointerEventData/FramePressState */
		void set_buttonState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("buttonState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T buttonData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.EventSystems.PointerEventData */
		void set_buttonData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("buttonData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PressedThisFrame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PressedThisFrame", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ReleasedThisFrame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleasedThisFrame", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
