#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IAudioOut$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IAudioOut`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPlaying() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPlaying", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start(int frequency, int channels, int frameSamplesPerChannel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frequency, channels, frameSamplesPerChannel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Flush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Stop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Push(void* frame) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Push", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frame);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Service() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Lag() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Lag", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
