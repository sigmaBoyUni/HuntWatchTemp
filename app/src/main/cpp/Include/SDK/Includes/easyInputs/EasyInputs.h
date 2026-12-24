#pragma once
#include <BNMIncludes.hpp>

namespace easyInputs {
	class EasyInputs

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("easyInputs", "EasyInputs", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetGripButtonDown(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGripButtonDown", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetTriggerButtonDown(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTriggerButtonDown", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetTriggerButtonTouched(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTriggerButtonTouched", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetGripButtonFloat(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGripButtonFloat", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetTriggerButtonFloat(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTriggerButtonFloat", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetPrimaryButtonDown(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPrimaryButtonDown", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetPrimaryButtonTouched(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPrimaryButtonTouched", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSecondaryButtonDown(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSecondaryButtonDown", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSecondaryButtonTouched(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSecondaryButtonTouched", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetThumbStickButtonDown(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetThumbStickButtonDown", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetThumbStickButtonTouched(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetThumbStickButtonTouched", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T GetThumbStick2DAxis(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetThumbStick2DAxis", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetDeviceVelocity(int easyHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeviceVelocity", 1);
			return __bnm__method__(easyHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetInputBool(int hand, void* /*GENERICTYPE*/ usage, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputBool", 3);
			return __bnm__method__(hand, usage, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetInputFloat(int hand, void* /*GENERICTYPE*/ usage, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputFloat", 3);
			return __bnm__method__(hand, usage, $value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T GetInputVector2(int hand, void* /*GENERICTYPE*/ usage, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputVector2", 3);
			return __bnm__method__(hand, usage, $value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetInputVector3(int hand, void* /*GENERICTYPE*/ usage, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputVector3", 3);
			return __bnm__method__(hand, usage, $value);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Vibration(int hand, float amplitude, float duration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Vibration", 3);
			return __bnm__method__(hand, amplitude, duration);
		}
		
	};
}
