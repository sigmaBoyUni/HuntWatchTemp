#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Interfaces {
			class ITranscriptionEventProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Interfaces", "ITranscriptionEventProvider", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				/* @brief Orig Type: Meta.WitAi.Interfaces.ITranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TranscriptionEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TranscriptionEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
