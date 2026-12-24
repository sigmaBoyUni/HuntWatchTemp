#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportOrientationHandlerThumbstick : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportOrientationHandlerThumbstick", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: TeleportOrientationHandler/OrientationModes */
		template <typename T = int> T OrientationMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OrientationMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TeleportOrientationHandler/OrientationModes */
		void set_OrientationMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OrientationMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Thumbstick() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Thumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/Controller */
		void set_Thumbstick(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Thumbstick");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T RotateStickThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RotateStickThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_RotateStickThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("RotateStickThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T _initialRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set__initialRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("_initialRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T _currentRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set__currentRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("_currentRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T _lastValidDirection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastValidDirection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set__lastValidDirection(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("_lastValidDirection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeTeleportDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeTeleportDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTeleportDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTeleportDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
