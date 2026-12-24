#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class INLPRequestEvents$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "INLPRequestEvents`1", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: Meta.Voice.NLPRequestResponseEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnFullResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnFullResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
