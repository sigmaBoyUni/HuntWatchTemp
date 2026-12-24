#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Voip

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Voip", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Start(BNM::Types::ulong userID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 1);
				return __bnm__method__(userID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Accept(BNM::Types::ulong userID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Accept", 1);
				return __bnm__method__(userID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Stop(BNM::Types::ulong userID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 1);
				return __bnm__method__(userID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetMicrophoneFilterCallback(BNM::IL2CPP::Il2CppObject* callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMicrophoneFilterCallback", 1);
				return __bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetMicrophoneMuted(int state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMicrophoneMuted", 1);
				return __bnm__method__(state);
			}
			/* @brief Orig Type: Oculus.Platform.VoipMuteState */
			template <typename T = int> static T GetSystemVoipMicrophoneMuted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemVoipMicrophoneMuted", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.SystemVoipStatus */
			template <typename T = int> static T GetSystemVoipStatus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemVoipStatus", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.VoipDtxState */
			template <typename T = int> static T GetIsConnectionUsingDtx(BNM::Types::ulong peerID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsConnectionUsingDtx", 1);
				return __bnm__method__(peerID);
			}
			/* @brief Orig Type: Oculus.Platform.VoipBitrate */
			template <typename T = int> static T GetLocalBitrate(BNM::Types::ulong peerID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalBitrate", 1);
				return __bnm__method__(peerID);
			}
			/* @brief Orig Type: Oculus.Platform.VoipBitrate */
			template <typename T = int> static T GetRemoteBitrate(BNM::Types::ulong peerID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemoteBitrate", 1);
				return __bnm__method__(peerID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetNewConnectionOptions(BNM::IL2CPP::Il2CppObject* voipOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNewConnectionOptions", 1);
				return __bnm__method__(voipOptions);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.MicrophoneAvailabilityState> */
			template <typename T = void* /*GENERICTYPE*/> static T GetMicrophoneAvailability() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMicrophoneAvailability", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.SystemVoipState> */
			template <typename T = void* /*GENERICTYPE*/> static T SetSystemVoipSuppressed(bool suppressed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSystemVoipSuppressed", 1);
				return __bnm__method__(suppressed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetMicrophoneAvailabilityStateUpdateNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMicrophoneAvailabilityStateUpdateNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetSystemVoipStateNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSystemVoipStateNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			
		};
	}
}
