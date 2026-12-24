#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class WitRequestFactory

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "WitRequestFactory", BNM::Image("Meta.WitAi.dll"));
			}
			
			
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequestOptions/QueryParam */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T QueryParam(BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryParam", 2);
				return __bnm__method__(key, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T HandleWitRequestOptions(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* additionalEntityProviders) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleWitRequestOptions", 2);
				return __bnm__method__(requestOptions, additionalEntityProviders);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MergeEntities(BNM::IL2CPP::Il2CppObject* entities, BNM::IL2CPP::Il2CppObject* providerEntity) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeEntities", 2);
				return __bnm__method__(entities, providerEntity);
			}
			/* @brief Orig Type: Meta.WitAi.Configuration.WitRequestOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSetupOptions(BNM::IL2CPP::Il2CppObject* newOptions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* additionalDynamicEntities) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSetupOptions", 2);
				return __bnm__method__(newOptions, additionalDynamicEntities);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateMessageRequest(BNM::IL2CPP::Il2CppObject* config, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* additionalEntityProviders) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMessageRequest", 4);
				return __bnm__method__(config, requestOptions, requestEvents, additionalEntityProviders);
			}
			/* @brief Orig Type: Meta.WitAi.WitRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateSpeechRequest(BNM::IL2CPP::Il2CppObject* config, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* additionalEntityProviders) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSpeechRequest", 4);
				return __bnm__method__(config, requestOptions, requestEvents, additionalEntityProviders);
			}
			/* @brief Orig Type: Meta.WitAi.WitRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDictationRequest(BNM::IL2CPP::Il2CppObject* config, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDictationRequest", 3);
				return __bnm__method__(config, requestOptions, requestEvents);
			}
			
		};
	}
}
