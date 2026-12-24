#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Utilities {
			struct DictationServiceReference
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Utilities", "DictationServiceReference", BNM::Image("Facebook.Wit.Dictation.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* dictationService;
				
				
			};
		}
	}
}
