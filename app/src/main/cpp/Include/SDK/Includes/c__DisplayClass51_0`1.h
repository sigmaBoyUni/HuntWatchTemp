#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass51_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass51_0`1", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: Photon.Voice.VoiceClient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.VoiceClient */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Voice.IEncoder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T encoder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encoder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.IEncoder */
		void set_encoder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("encoder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Voice.VoiceInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.VoiceInfo */
		void set_voiceInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Voice.IAudioDesc */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioSourceDesc() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSourceDesc");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.IAudioDesc */
		void set_audioSourceDesc(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioSourceDesc");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Photon.Voice.LocalVoice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateLocalVoiceAudiob__0(BNM::Types::byte vId, int chId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CreateLocalVoiceAudio>b__0", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vId, chId);
		}
		
	};
}
