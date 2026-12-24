#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GTDoor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GTDoor", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T doorTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doorTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_doorTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("doorTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T doorColliders() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doorColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set_doorColliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("doorColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GTDoorTrigger[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T doorButtonTriggers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doorButtonTriggers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GTDoorTrigger[] */
		void set_doorButtonTriggers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("doorButtonTriggers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GTDoorTrigger[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T doorHoldOpenTriggers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doorHoldOpenTriggers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GTDoorTrigger[] */
		void set_doorHoldOpenTriggers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("doorHoldOpenTriggers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		void set_audioSource(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T openSound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("openSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip */
		void set_openSound(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("openSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T closeSound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closeSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip */
		void set_closeSound(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("closeSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T doorOpenSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doorOpenSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_doorOpenSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("doorOpenSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T doorCloseSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doorCloseSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_doorCloseSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("doorCloseSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T timeUntilDoorCloses() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeUntilDoorCloses");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_timeUntilDoorCloses(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("timeUntilDoorCloses");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GTDoor/DoorState */
		template <typename T = int> T currentState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GTDoor/DoorState */
		void set_currentState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T beingHeldOpen() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("beingHeldOpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_beingHeldOpen(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("beingHeldOpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T tLastOpened() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tLastOpened");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_tLastOpened(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("tLastOpened");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: BoingKit.FloatSpring */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T doorSpring() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doorSpring");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: BoingKit.FloatSpring */
		void set_doorSpring(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("doorSpring");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T doorClosingWarningAdvanceNotice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doorClosingWarningAdvanceNotice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_doorClosingWarningAdvanceNotice(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("doorClosingWarningAdvanceNotice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T peopleInHoldOpenVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peopleInHoldOpenVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_peopleInHoldOpenVolume(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("peopleInHoldOpenVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T buttonTriggeredThisFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonTriggeredThisFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_buttonTriggeredThisFrame(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("buttonTriggeredThisFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateDoorState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDoorState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OpenDoor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenDoor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CloseDoor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseDoor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateDoorAnimation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDoorAnimation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetDoorOpenedTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetDoorOpenedTime", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ChangeDoorState(int shouldOpenState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeDoorState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shouldOpenState);
		}
		
	};
}
