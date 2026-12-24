#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Json {
		class SimpleJsonInstance : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Json", "SimpleJsonInstance", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.Json.SimpleJsonInstance/PlayFabSimpleJsonCuztomization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ApiSerializerStrategy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApiSerializerStrategy");
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.Json.SimpleJsonInstance/PlayFabSimpleJsonCuztomization */
			static void set_ApiSerializerStrategy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ApiSerializerStrategy");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T DeserializeObject(BNM::Structures::Mono::String* json) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](json);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T DeserializeObject_1(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* jsonSerializerStrategy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](json, jsonSerializerStrategy);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeObject_2(BNM::Structures::Mono::String* json) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](json);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T SerializeObject(BNM::IL2CPP::Il2CppObject* json) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](json);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T SerializeObject_1(BNM::IL2CPP::Il2CppObject* json, BNM::IL2CPP::Il2CppObject* jsonSerializerStrategy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](json, jsonSerializerStrategy);
			}
			
		};
	}
}
