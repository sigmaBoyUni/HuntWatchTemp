#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Microphone : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Microphone", BNM::Image("UnityEngine.AudioModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetMicrophoneDeviceIDFromName(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Microphone::GetMicrophoneDeviceIDFromName");
			return (T)__bnm__method__(name);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T StartRecord(int deviceID, bool loop, float lengthSec, int frequency) {
			static auto __bnm__method__ = (T(*)(int, bool, float, int))BNM::GetExternMethod("UnityEngine::Microphone::StartRecord");
			return (T)__bnm__method__(deviceID, loop, lengthSec, frequency);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndRecord(int deviceID) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Microphone::EndRecord");
			return (T)__bnm__method__(deviceID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsRecording(int deviceID) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Microphone::IsRecording");
			return (T)__bnm__method__(deviceID);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetRecordPosition(int deviceID) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Microphone::GetRecordPosition");
			return (T)__bnm__method__(deviceID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetDeviceCaps(int deviceID, BNM::IL2CPP::Il2CppObject** minFreq, BNM::IL2CPP::Il2CppObject** maxFreq) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Microphone::GetDeviceCaps");
			return (T)__bnm__method__(deviceID, minFreq, maxFreq);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Start(BNM::Structures::Mono::String* deviceName, bool loop, int lengthSec, int frequency) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 4);
			return __bnm__method__(deviceName, loop, lengthSec, frequency);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T End(BNM::Structures::Mono::String* deviceName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("End", 1);
			return __bnm__method__(deviceName);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_devices() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Microphone::get_devices");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsRecording_1(BNM::Structures::Mono::String* deviceName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRecording", 1);
			return __bnm__method__(deviceName);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetPosition(BNM::Structures::Mono::String* deviceName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPosition", 1);
			return __bnm__method__(deviceName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetDeviceCaps_1(BNM::Structures::Mono::String* deviceName, BNM::IL2CPP::Il2CppObject** minFreq, BNM::IL2CPP::Il2CppObject** maxFreq) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeviceCaps", 3);
			return __bnm__method__(deviceName, minFreq, maxFreq);
		}
		
	};
}
