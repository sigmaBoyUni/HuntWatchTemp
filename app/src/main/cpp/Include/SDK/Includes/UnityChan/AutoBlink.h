#pragma once
#include <BNMIncludes.hpp>

namespace UnityChan {
	class AutoBlink : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityChan", "AutoBlink", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isActive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isActive(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ref_SMR_EYE_DEF() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ref_SMR_EYE_DEF");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set_ref_SMR_EYE_DEF(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ref_SMR_EYE_DEF");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ref_SMR_EL_DEF() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ref_SMR_EL_DEF");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set_ref_SMR_EL_DEF(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ref_SMR_EL_DEF");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ratio_Close() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ratio_Close");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ratio_Close(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ratio_Close");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ratio_HalfClose() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ratio_HalfClose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ratio_HalfClose(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ratio_HalfClose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ratio_Open() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ratio_Open");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ratio_Open(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ratio_Open");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T timerStarted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timerStarted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_timerStarted(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("timerStarted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isBlink() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isBlink");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isBlink(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isBlink");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T timeBlink() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeBlink");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_timeBlink(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("timeBlink");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T timeRemining() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeRemining");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_timeRemining(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("timeRemining");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T threshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_threshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("threshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T interval() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interval");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_interval(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("interval");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityChan.AutoBlink/Status */
		template <typename T = int> T eyeStatus() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eyeStatus");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityChan.AutoBlink/Status */
		void set_eyeStatus(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("eyeStatus");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetTimer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetTimer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCloseEyes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCloseEyes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetHalfCloseEyes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHalfCloseEyes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOpenEyes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOpenEyes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RandomChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RandomChange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
