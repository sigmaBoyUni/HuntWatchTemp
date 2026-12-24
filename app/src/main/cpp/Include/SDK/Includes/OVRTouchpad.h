#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRTouchpad

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTouchpad", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T moveAmountMouse() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("moveAmountMouse");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_moveAmountMouse(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("moveAmountMouse");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T minMovMagnitudeMouse() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minMovMagnitudeMouse");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_minMovMagnitudeMouse(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minMovMagnitudeMouse");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T touchPadCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("touchPadCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Delegate */
		static void set_touchPadCallbacks(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("touchPadCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTouchpadHelper */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T touchpadHelper() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("touchpadHelper");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTouchpadHelper */
		static void set_touchpadHelper(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("touchpadHelper");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Create() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T HandleInputMouse(BNM::IL2CPP::Il2CppObject* move) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInputMouse", 1);
			return __bnm__method__(move);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddListener(void* /*GENERICTYPE*/ handler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddListener", 1);
			return __bnm__method__(handler);
		}
		
	};
}
