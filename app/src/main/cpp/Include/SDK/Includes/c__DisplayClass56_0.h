#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass56_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass56_0", BNM::Image("Meta.WitAi.Lib.dll"));
		}
		
		/* @brief Orig Type: Meta.WitAi.Requests.VRequest */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.Requests.VRequest */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T clipStream() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clipStream");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.Voice.Audio.IAudioClipStream */
		void set_clipStream(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("clipStream");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioType */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioType */
		void set_audioType(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.WitAi.Requests.VRequest/RequestCompleteDelegate`1<Meta.Voice.Audio.IAudioClipStream> */
		template <typename T = void* /*GENERICTYPE*/> T onClipStreamReady() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onClipStreamReady");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.Requests.VRequest/RequestCompleteDelegate`1<Meta.Voice.Audio.IAudioClipStream> */
		void set_onClipStreamReady(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onClipStreamReady");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RequestAudioStreamb__0(BNM::IL2CPP::Il2CppObject* response, BNM::Structures::Mono::String* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RequestAudioStream>b__0", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, error);
		}
		
	};
}
