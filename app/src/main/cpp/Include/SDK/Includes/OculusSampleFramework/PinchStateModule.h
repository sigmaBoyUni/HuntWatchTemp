#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class PinchStateModule : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "PinchStateModule", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T PINCH_STRENGTH_THRESHOLD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PINCH_STRENGTH_THRESHOLD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_PINCH_STRENGTH_THRESHOLD(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PINCH_STRENGTH_THRESHOLD");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.PinchStateModule/PinchState */
		template <typename T = int> T _currPinchState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currPinchState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.PinchStateModule/PinchState */
		void set__currPinchState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currPinchState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.Interactable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _firstFocusedInteractable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_firstFocusedInteractable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.Interactable */
		void set__firstFocusedInteractable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_firstFocusedInteractable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_PinchUpAndDownOnFocusedObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PinchUpAndDownOnFocusedObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_PinchSteadyOnFocusedObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PinchSteadyOnFocusedObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_PinchDownOnFocusedObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PinchDownOnFocusedObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateState(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* currFocusedInteractable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateState", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, currFocusedInteractable);
		}
		
	};
}
