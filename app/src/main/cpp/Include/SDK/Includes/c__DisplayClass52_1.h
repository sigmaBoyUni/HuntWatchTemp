#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass52_1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass52_1", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: Photon.Voice.LocalVoiceAudio`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T localVoice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("localVoice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.LocalVoiceAudio`1<System.Single> */
		void set_localVoice(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("localVoice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateLocalVoiceAudioFromSourceb__1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CreateLocalVoiceAudioFromSource>b__1", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
		}
		
	};
}
