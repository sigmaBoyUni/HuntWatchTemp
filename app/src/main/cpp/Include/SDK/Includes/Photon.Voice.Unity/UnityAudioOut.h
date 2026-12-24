#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class UnityAudioOut : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "UnityAudioOut", BNM::Image("PhotonVoice.API.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.AudioSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T source() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("source");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioSource */
				void set_source(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("source");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T clip() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clip");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioClip */
				void set_clip(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("clip");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_OutPos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutPos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OutCreate(int frequency, int channels, int bufferSamples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutCreate", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frequency, channels, bufferSamples);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OutStart() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutStart", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OutWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offsetSamples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutWrite", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offsetSamples);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Stop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
