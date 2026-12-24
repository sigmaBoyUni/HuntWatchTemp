#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Interfaces {
			class IWitRequestProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Interfaces", "IWitRequestProvider", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				/* @brief Orig Type: Meta.WitAi.WitRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateWitRequest(BNM::IL2CPP::Il2CppObject* config, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* additionalEntityProviders) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWitRequest", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, requestOptions, requestEvents, additionalEntityProviders);
				}
				
			};
		}
	}
}
