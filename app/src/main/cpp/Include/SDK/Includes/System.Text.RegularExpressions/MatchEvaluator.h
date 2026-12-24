#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class MatchEvaluator : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "MatchEvaluator", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Invoke(BNM::IL2CPP::Il2CppObject* match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
				}
				
			};
		}
	}
}
