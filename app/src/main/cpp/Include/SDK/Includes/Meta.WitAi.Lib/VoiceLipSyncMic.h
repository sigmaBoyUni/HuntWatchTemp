#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Lib {
			class VoiceLipSyncMic : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Lib", "VoiceLipSyncMic", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T AudioSampleRate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AudioSampleRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_AudioSampleRate(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AudioSampleRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AudioSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AudioSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AudioSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioSource */
				void set_AudioSource(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AudioSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnMicSampleReady(void* /*GENERICTYPE*/ marker, float levelMax) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMicSampleReady", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](marker, levelMax);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
