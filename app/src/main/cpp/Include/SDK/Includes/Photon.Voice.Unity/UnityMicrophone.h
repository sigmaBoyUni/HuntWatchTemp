#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class UnityMicrophone

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "UnityMicrophone", BNM::Image("PhotonVoice.API.dll"));
				}
				
				
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_devices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_devices", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T End(BNM::Structures::Mono::String* deviceName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("End", 1);
					return __bnm__method__(deviceName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetDeviceCaps(BNM::Structures::Mono::String* deviceName, BNM::IL2CPP::Il2CppObject** minFreq, BNM::IL2CPP::Il2CppObject** maxFreq) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeviceCaps", 3);
					return __bnm__method__(deviceName, minFreq, maxFreq);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetPosition(BNM::Structures::Mono::String* deviceName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPosition", 1);
					return __bnm__method__(deviceName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsRecording(BNM::Structures::Mono::String* deviceName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRecording", 1);
					return __bnm__method__(deviceName);
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Start(BNM::Structures::Mono::String* deviceName, bool loop, int lengthSec, int frequency) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 4);
					return __bnm__method__(deviceName, loop, lengthSec, frequency);
				}
				
			};
		}
	}
}
