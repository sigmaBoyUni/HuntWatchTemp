#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Json {
		class JsonProperty : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Json", "JsonProperty", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T PropertyName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PropertyName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_PropertyName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PropertyName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.Json.NullValueHandling */
			template <typename T = int> T NullValueHandling() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NullValueHandling");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.Json.NullValueHandling */
			void set_NullValueHandling(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NullValueHandling");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
