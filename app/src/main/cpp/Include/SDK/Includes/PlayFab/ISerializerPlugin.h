#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class ISerializerPlugin
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "ISerializerPlugin", BNM::Image("PlayFab.dll"));
		}
		
		
		/* @brief Orig Type: T */
		template <typename T = void*> T DeserializeObject(BNM::Structures::Mono::String* serialized) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serialized);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T DeserializeObject_1(BNM::Structures::Mono::String* serialized, BNM::IL2CPP::Il2CppObject* serializerStrategy) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serialized, serializerStrategy);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeObject_2(BNM::Structures::Mono::String* serialized) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serialized);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T SerializeObject(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeObject", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T SerializeObject_1(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* serializerStrategy) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeObject", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, serializerStrategy);
		}
		
	};
}
