#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportOrientationHandlerHMD : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportOrientationHandlerHMD", BNM::Image("Assembly-CSharp.dll"));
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UpdateOrientationDuringAim() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateOrientationDuringAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_UpdateOrientationDuringAim(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UpdateOrientationDuringAim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T AimDistanceThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimDistanceThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_AimDistanceThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AimDistanceThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T AimDistanceMaxRange() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimDistanceMaxRange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_AimDistanceMaxRange(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AimDistanceMaxRange");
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
