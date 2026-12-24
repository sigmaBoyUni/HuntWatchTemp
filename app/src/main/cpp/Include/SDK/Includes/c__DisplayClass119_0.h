#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass119_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass119_0", BNM::Image("Meta.WitAi.TTS.dll"));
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
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HandleUnloadb__0(BNM::IL2CPP::Il2CppObject* checkRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<HandleUnload>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](checkRequest);
		}
		
	};
}
