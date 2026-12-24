#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Events {
			class IWitByteDataSentHandler
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Events", "IWitByteDataSentHandler", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnWitDataSent(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWitDataSent", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, length);
				}
				
			};
		}
	}
}
