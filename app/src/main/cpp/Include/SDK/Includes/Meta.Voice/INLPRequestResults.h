#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class INLPRequestResults
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "INLPRequestResults", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ResponseData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResponseData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
