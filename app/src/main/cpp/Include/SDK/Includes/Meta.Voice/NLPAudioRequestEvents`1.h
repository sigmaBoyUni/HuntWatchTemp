#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class NLPAudioRequestEvents$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "NLPAudioRequestEvents`1", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: Meta.Voice.NLPRequestResponseEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPartialResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPartialResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Voice.NLPRequestResponseEvent */
			void set__onPartialResponse(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPartialResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.Voice.NLPRequestResponseEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _onFullResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onFullResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Voice.NLPRequestResponseEvent */
			void set__onFullResponse(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onFullResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.Voice.NLPRequestResponseEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPartialResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPartialResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.Voice.NLPRequestResponseEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnFullResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnFullResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
