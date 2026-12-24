#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Requests {
			class WitMessageVRequest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Requests", "WitMessageVRequest", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MessageRequest(BNM::Structures::Mono::String* text, void* /*GENERICTYPE*/ queryParams, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MessageRequest", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, queryParams, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MessageRequest_1(BNM::Structures::Mono::String* endpoint, bool post, BNM::Structures::Mono::String* text, void* /*GENERICTYPE*/ queryParams, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MessageRequest", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](endpoint, post, text, queryParams, onComplete);
				}
				
			};
		}
	}
}
