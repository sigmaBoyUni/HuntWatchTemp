#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Internal {
		class ApiProcessingEventArgs : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Internal", "ApiProcessingEventArgs", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ApiEndpoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApiEndpoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ApiEndpoint(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ApiEndpoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.Internal.ApiProcessingEventType */
			template <typename T = int> T EventType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EventType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.Internal.ApiProcessingEventType */
			void set_EventType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EventType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.SharedModels.PlayFabRequestCommon */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Request() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Request");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.SharedModels.PlayFabRequestCommon */
			void set_Request(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Request");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.SharedModels.PlayFabResultCommon */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Result() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Result");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.SharedModels.PlayFabResultCommon */
			void set_Result(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Result");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: TRequest */
			template <typename T = void*> T GetRequest() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequest", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
