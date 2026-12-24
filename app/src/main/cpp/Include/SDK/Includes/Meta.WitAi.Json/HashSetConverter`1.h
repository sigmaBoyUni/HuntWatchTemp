#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Json {
			class HashSetConverter$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Json", "HashSetConverter`1", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanRead() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanRead", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanWrite() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanWrite", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CanConvert(BNM::MonoType* objectType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvert", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadJson(BNM::IL2CPP::Il2CppObject* serializer, BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* existingValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadJson", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializer, objectType, existingValue);
				}
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteJson(BNM::IL2CPP::Il2CppObject* existingValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteJson", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](existingValue);
				}
				
			};
		}
	}
}
