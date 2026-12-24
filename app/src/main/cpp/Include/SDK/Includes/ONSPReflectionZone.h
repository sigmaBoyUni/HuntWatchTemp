#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ONSPReflectionZone : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ONSPReflectionZone", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Audio.AudioMixerSnapshot */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mixerSnapshot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mixerSnapshot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Audio.AudioMixerSnapshot */
		void set_mixerSnapshot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mixerSnapshot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T fadeTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fadeTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_fadeTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("fadeTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Stack`1<ReflectionSnapshot> */
		template <typename T = void* /*GENERICTYPE*/> static T snapshotList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("snapshotList");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Stack`1<ReflectionSnapshot> */
		static void set_snapshotList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("snapshotList");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ReflectionSnapshot */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T currentSnapshot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentSnapshot");
			return __bnm__field__();
		}
		/* @param value Orig Type: ReflectionSnapshot */
		static void set_currentSnapshot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentSnapshot");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTriggerEnter_1(BNM::IL2CPP::Il2CppObject* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerEnter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTriggerExit_1(BNM::IL2CPP::Il2CppObject* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerExit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckForAudioListener_1(BNM::IL2CPP::Il2CppObject* gameObject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForAudioListener", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PushCurrentMixerShapshot_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushCurrentMixerShapshot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PopCurrentMixerSnapshot_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopCurrentMixerSnapshot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetReflectionValues_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReflectionValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetReflectionValues_3(BNM::IL2CPP::Il2CppObject* mss) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReflectionValues", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mss);
		}
		
	};
}
