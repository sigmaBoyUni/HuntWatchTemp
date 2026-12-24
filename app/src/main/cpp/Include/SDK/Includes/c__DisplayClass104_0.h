#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass104_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass104_0", BNM::Image("Meta.WitAi.TTS.dll"));
		}
		
		/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker/TTSSpeakerRequestData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T requestData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker/TTSSpeakerRequestData */
		void set_requestData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("requestData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T HandleLoadb__0(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<HandleLoad>b__0", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, error);
		}
		
	};
}
