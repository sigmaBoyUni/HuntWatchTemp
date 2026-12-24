#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportInputHandlerTouch : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportInputHandlerTouch", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T LeftHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_LeftHand(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LeftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RightHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RightHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_RightHand(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RightHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TeleportInputHandlerTouch/InputModes */
		template <typename T = int> T InputMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InputMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TeleportInputHandlerTouch/InputModes */
		void set_InputMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InputMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawButton[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _rawButtons() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rawButtons");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton[] */
		void set__rawButtons(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_rawButtons");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/RawTouch[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _rawTouch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rawTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawTouch[] */
		void set__rawTouch(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_rawTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AimingController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimingController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/Controller */
		void set_AimingController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AimingController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InitiatingController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitiatingController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/Controller */
		void set_InitiatingController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InitiatingController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TeleportInputHandlerTouch/AimCapTouchButtons */
		template <typename T = int> T CapacitiveAimAndTeleportButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CapacitiveAimAndTeleportButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TeleportInputHandlerTouch/AimCapTouchButtons */
		void set_CapacitiveAimAndTeleportButton(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CapacitiveAimAndTeleportButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ThumbstickTeleportThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ThumbstickTeleportThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ThumbstickTeleportThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ThumbstickTeleportThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: LocomotionTeleport/TeleportIntentions */
		template <typename T = int> T GetIntention() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntention", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetAimData(BNM::IL2CPP::Il2CppObject** aimRay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAimData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aimRay);
		}
		
	};
}
