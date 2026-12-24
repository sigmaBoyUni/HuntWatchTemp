#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RemoteVoiceInfoDelegate : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RemoteVoiceInfoDelegate", BNM::Image("PhotonVoice.API.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(int channelId, int playerId, BNM::Types::byte voiceId, BNM::IL2CPP::Il2CppObject* voiceInfo, BNM::IL2CPP::Il2CppObject* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId, voiceId, voiceInfo, options);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int channelId, int playerId, BNM::Types::byte voiceId, BNM::IL2CPP::Il2CppObject* voiceInfo, BNM::IL2CPP::Il2CppObject* options, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId, voiceId, voiceInfo, options, callback, $object);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* options, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options, result);
		}
		
	};
}
