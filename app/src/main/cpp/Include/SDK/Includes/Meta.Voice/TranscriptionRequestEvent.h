#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class TranscriptionRequestEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "TranscriptionRequestEvent", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			
		};
	}
}
