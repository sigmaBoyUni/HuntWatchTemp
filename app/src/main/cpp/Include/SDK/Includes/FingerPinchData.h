#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FingerPinchData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FingerPinchData", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: Oculus.Interaction.Input.HandFinger */
		template <typename T = int> T _finger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_finger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.Input.HandFinger */
		void set__finger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_finger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
		template <typename T = int> T _tipId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tipId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.Input.HandJointId */
		void set__tipId(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_tipId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T PinchStrength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PinchStrength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_PinchStrength(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PinchStrength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsPinching() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsPinching");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_IsPinching(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsPinching");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsPinchingChanged$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsPinchingChanged$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsPinchingChanged$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsPinchingChanged$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T $TipPosition$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TipPosition$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_$TipPosition$(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$TipPosition$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsPinchingChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPinchingChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsPinchingChanged(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsPinchingChanged", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_TipPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TipPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_TipPosition(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TipPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTipPosition(BNM::IL2CPP::Il2CppObject* hand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTipPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateIsPinching(BNM::IL2CPP::Il2CppObject* hand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateIsPinching", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
